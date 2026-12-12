#!/usr/bin/env bash
# Uso: ./log/novo.sh caminho/do/problema.cpp
# Cria log/<nome-do-arquivo>.md a partir do TEMPLATE.md.
set -e
DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
[ -z "$1" ] && { echo "uso: $0 caminho/do/problema.cpp" >&2; exit 1; }
[ -f "$1" ] || { echo "arquivo não encontrado: $1" >&2; exit 1; }

NOME="$(basename "${1%.*}")"
LOG="$DIR/$NOME.md"
if [ -e "$LOG" ]; then echo "já existe: $LOG"; exit 0; fi

REL="$(realpath --relative-to="$DIR" "$1")"          # caminho visto de log/
MOSTRA="$(realpath --relative-to="$DIR/.." "$1")"    # caminho visto da raiz do repo
sed -e "s|^# NOME|# $NOME|" \
    -e "s|ARQUIVO|[$MOSTRA]($REL)|" \
    -e "s|DATA|$(date +%F)|" \
    "$DIR/TEMPLATE.md" > "$LOG"
echo "$LOG"
