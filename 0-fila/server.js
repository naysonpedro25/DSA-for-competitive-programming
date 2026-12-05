// Fila de assuntos: node fila/server.js  ->  http://localhost:8765
const http = require('http');
const fs = require('fs');
const path = require('path');

const DATA = path.join(__dirname, 'fila.json');
const PAGE = path.join(__dirname, 'index.html');

http.createServer((req, res) => {
  const reply = (body, type) => { res.writeHead(200, {'Content-Type': type}); res.end(body); };
  if (req.method === 'POST') {
    let body = '';
    req.on('data', c => body += c);
    req.on('end', () => {
      try {
        const data = JSON.parse(body); // rejeita JSON invalido antes de gravar
        fs.writeFileSync(DATA + '.tmp', JSON.stringify(data, null, 1));
        fs.renameSync(DATA + '.tmp', DATA);
        reply('{}', 'application/json');
      } catch (e) { res.writeHead(400); res.end(String(e)); }
    });
  } else if (req.url === '/data') {
    reply(fs.existsSync(DATA) ? fs.readFileSync(DATA) : '{"topics":[],"problems":[]}', 'application/json');
  } else {
    reply(fs.readFileSync(PAGE), 'text/html; charset=utf-8');
  }
}).listen(8765, '127.0.0.1', () => console.log('Fila em http://localhost:8765'));
