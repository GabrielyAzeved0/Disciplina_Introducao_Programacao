# Projeto: Super Trunfo

Este é um jogo de cartas em C que compara atributos de cidades, inspirado no jogo Super Trunfo.

## Como jogar
1. O jogador cadastra duas cartas de cidades com atributos como população, área, PIB e pontos turísticos.
2. O jogador escolhe dois atributos diferentes para comparar.
3. A carta com a maior soma dos atributos escolhidos vence a rodada.
4. Se a soma for igual, o resultado é empate.

## Atributos
- População
- Área (km²)
- PIB (Produto Interno Bruto)
- Número de pontos turísticos
- Densidade demográfica (habitantes por km²)

## Como rodar
Compile e execute o arquivo `super_trunfo.c` usando:
```bash
gcc super_trunfo.c -o super_trunfo
./super_trunfo
