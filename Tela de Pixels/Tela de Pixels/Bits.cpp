#include <iostream>
#include "Bits.h"

unsigned short BitsAltos(unsigned int n) {
    return (n >> 16) & 0xFFFF; // desloca 16 bits para a direita e aplicando a máscara 0xFFFF
}

unsigned short BitsBaixos(unsigned int n) {
    return (n & 0xFFFF); // usando operador & para limpar todos os bits à esquerda, mantendo apenas os 16 bits mais baixos do número.
}

bool TestarBit(unsigned char Fita, unsigned char Bit) {
    return (Fita >> Bit) & 1; // deslocando valor de fita para a direita até a posição do bit desejado e aplicando & 1 para verificar bit.
}

unsigned char LigarBit(unsigned char Fita, unsigned char Bit) {
    return Fita | (1 << Bit); // deslocando 1 para a posição do bit e aplicando OR para ligar o bit
}

unsigned char DesligarBit(unsigned char Fita, unsigned char Bit) {
    return Fita & ~(1 << Bit); // criando máscara com o bit desligado e aplicando AND para desligar o bit desejado e manter os outros inalterados.
}