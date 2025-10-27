#include <iostream>
#include "Tela.h"
using namespace std;

//definindo cores
#define CorLigada "\033[38;5;206m"
#define CorDesligada "\033[90m"
#define Reset "\033[0m"

void Linha(unsigned char valor) {
    cout << "\xBA"; // borda esquerda

    // verificando e imprimindo cada bit individualmente
    cout << (((valor >> 0) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 1) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 2) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 3) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 4) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 5) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 6) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 7) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);

    cout << " \xBA\n"; // borda direita
}

void Fita(unsigned char valor) {
    // cabeçalho de bits para os comandos
    cout << "\n\xC9" << " 0 " << "1 " << "2 " << "3 " << "4 " << "5 " << "6 " << "7 " << "\xBB\n";
    Linha(valor);
    cout << "\xC8\xCD\xCD\xCD\xCD" << " b i t s " << "\xCD\xCD\xCD\xCD\xBC\n";
}

void Tela(unsigned int valor) {
    cout << "\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n"; // parte de cima do quadrado

    // quebrando o valor de 32 bits em 4 inteiros de 8 bits
    unsigned char linha1 = (valor >> 24) & 0xFF; // extrai os 8 bits mais significativos
    unsigned char linha2 = (valor >> 16) & 0xFF; // extrai os próximos 8 bits
    unsigned char linha3 = (valor >> 8) & 0xFF; // extrai os próximos 8 bits
    unsigned char linha4 = valor & 0xFF; // extrai os 8 bits menos significativos

    // desenhando as 4 linhas usando função Linha
    Linha(linha1);
    Linha(linha2);
    Linha(linha3);
    Linha(linha4);

    cout << "\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n"; // parte de baixo do quadrado
}

unsigned int Atualizar(unsigned int tela, unsigned char fita, int linha) {
  
    int deslocamento = linha * 8; // calculando deslocamento da linha (0 = mais baixa, 3 = mais alta)

    unsigned int mascara = 0xFF << deslocamento; // criando máscara para limpar os bits da linha indicada

    tela &= ~mascara; // limpando os bits da linha na tela

    unsigned int fitaDeslocada = fita << deslocamento; // deslocando a fita para a posição correta

    tela |= fitaDeslocada; // atualizando a tela combinando os bits existentes com a fita

    return tela;
}

void LinhaHacker(unsigned char valor) {
    cout << (((valor >> 0) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 1) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 2) & 1) ? CorLigada " L" Reset : CorDesligada " L" Reset);
    cout << (((valor >> 3) & 1) ? CorLigada " o" Reset : CorDesligada " o" Reset);
    cout << (((valor >> 4) & 1) ? CorLigada " r" Reset : CorDesligada " r" Reset);
    cout << (((valor >> 5) & 1) ? CorLigada " e" Reset : CorDesligada " e" Reset);
    cout << (((valor >> 6) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << (((valor >> 7) & 1) ? CorLigada " \xFE" Reset : CorDesligada " \xFE" Reset);
    cout << "\n";
}

unsigned int Hackear(unsigned short dados) {
    unsigned char alta = (dados >> 8) & 0xFFu;
    unsigned char baixa = dados & 0xFFu;

    LinhaHacker(alta);   // linha superior / byte alto
    LinhaHacker(baixa);  // linha inferior / byte baixo

    return (unsigned int)dados;
}