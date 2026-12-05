#!/usr/bin/env bash
# Sobe o servidor da fila em segundo plano, se ainda não estiver rodando.
# Log em /tmp/fila.log. Para parar: pkill -f 0-fila/server.js
DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

if pgrep -f "$DIR/server\.js$" >/dev/null; then
  exit 0
fi

NODE="$(command -v node)"
if [ -z "$NODE" ]; then
  NODE="$(ls -d "$HOME"/.nvm/versions/node/*/bin/node 2>/dev/null | sort -V | tail -1)"
fi
if [ -z "$NODE" ]; then
  echo "fila: node não encontrado" >&2
  exit 1
fi

setsid -f "$NODE" "$DIR/server.js" >/tmp/fila.log 2>&1 </dev/null
echo "fila: http://localhost:8765"
