1.
b) Y e, em seguida, Z.

Em C, o else sempre pertence ao if mais próximo sem par, que aqui é o if (b > 5). Como a > 5 é verdadeiro, o programa entra no bloco. Como b > 5 é falso, executa o else e imprime Y. Depois imprime Z, porque esse printf fica fora dos ifs e sempre roda.

2.
c) 5

Como op = 2, o switch começa no case 2 e faz t += 2, então t = 2. O case 2 não tem break, então a execução continua no case 3 (isso é o fall-through) e faz t += 3, então t = 5. O break do case 3 encerra o switch antes do case 4, e o programa imprime 5.

5.
d) 3 7

Os parâmetros são passados por valor: a função troca recebe cópias de x e y em a e b. Ela troca as cópias, mas x e y do main continuam iguais. Por isso o programa imprime 3 7. Para a troca funcionar, a função precisaria receber ponteiros, como troca(&x, &y) com int *a, int *b.

6.
a) 10

A função vai chamando a si mesma com um número a menos, somando o valor atual a cada passo, até chegar em 1, que é onde ela para e retorna 1. Então f(4) vira 4 + 3 + 2 + 1, que dá 10. A alternativa 24 é pegadinha: seria o resultado se a função multiplicasse (fatorial), mas ela soma.

10.
c) 15

Em C, os índices começam em 0, e o primeiro número indica a linha e o segundo, a coluna. Assim, m[0][2] é o terceiro elemento da primeira linha (3), m[1][1] é o do meio (5) e m[2][0] é o primeiro da última linha (7). Esses três formam a diagonal secundária da matriz, e a soma dá 3 + 5 + 7 = 15.

11.
b) 9 PROVA2026

O strcat junta "2026" no final de "PROVA", e s passa a ser "PROVA2026". O strlen conta só os caracteres visíveis, sem incluir o terminador nulo '\0' do final da string, então o tamanho é 5 + 4 = 9. A alternativa com 10 é a pegadinha: ela conta o '\0', que ocupa espaço na memória mas não entra no strlen. Também não há risco de estourar o vetor, porque s[20] tem espaço de sobra para os 10 bytes usados.

16.
c) 1 9

Em C, dá para atribuir uma estrutura a outra com =, e isso copia todos os campos. Então b = a faz b ficar com x = 1 e y = 2, mas como uma cópia independente. Quando o programa muda b.x para 9, só b é alterada e a.x continua 1. Por isso a saída é 1 9.

17.
d) 8

Numa união, todos os campos dividem o mesmo espaço de memória, então ela só precisa ter o tamanho do maior campo. O char c[8] ocupa 8 bytes, o int ocupa 4 e o double ocupa 8, logo a união tem 8 bytes. A alternativa 20 é a pegadinha: seria a soma de todos os campos, que é como uma struct funcionaria.