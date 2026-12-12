#!/usr/bin/env bash
# Uso: ./log/revisar.sh       -> todas as folhas
#      ./log/revisar.sh 5     -> 5 folhas sorteadas
# Mostra só o que serve para revisar: problema, ideia e regra.
DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
FOLHAS=$(ls "$DIR"/*.md | grep -vE '/(TEMPLATE|README)\.md$')
[ -n "$1" ] && FOLHAS=$(echo "$FOLHAS" | shuf -n "$1")

for f in $FOLHAS; do
  awk '
    { gsub(/<!--.*-->/, "") }                 # comentário numa linha só
    /<!--/ { com = 1 }
    com { if (/-->/) com = 0; next }
    /^# /            { print "\n==== " substr($0, 3); next }
    /^- \*\*Problema:\*\* *[^ ]/ { print; next }
    /^## /           { show = ($0 ~ /A ideia que resolve|Da próxima vez/); if (show) print; next }
    show && NF       { print }
  ' "$f"
done
