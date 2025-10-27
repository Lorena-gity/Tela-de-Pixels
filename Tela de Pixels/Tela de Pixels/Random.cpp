#include <cstdlib>
#include <ctime>

// iniciando a semente do gerador de números random
void Srand32() {
    unsigned int semente = (unsigned int)time(0); // tempo atual em segundos como semente
    srand(semente); // alimentando gerador padrão com a semente
}

unsigned int Rand32() {
    return (rand() << 16) ^ rand(); // combina dois rand(): um para os 16 bits altos (shift) e outro para os 16 bits baixos, misturando com XOR
}