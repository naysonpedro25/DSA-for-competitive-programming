#!/usr/bin/env bash
# Uso: ./log/novo.sh nome-do-problema
set -e
DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
[ -z "$1" ] && { echo "uso: $0 nome-do-problema" >&2; exit 1; }
F="$DIR/$(date +%F)-$1.md"
[ -e "$F" ] && { echo "já existe: $F"; exit 0; }
sed -e "s/^# Nome do problema/# $1/" -e "s/^- \*\*Data:\*\*/- **Data:** $(date +%F)/" "$DIR/TEMPLATE.md" > "$F"
echo "$F"
