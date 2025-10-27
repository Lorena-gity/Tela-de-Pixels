// inclusão de bibliotecas
#include <iostream>
#include <windows.h>
#include <bitset>
#include "Bits.h"
#include "Tela.h"
#include "Random.h"

// criando funções com macros
#define Print(X) cout << X
#define Read(X) cin >> X
#define ON 0xFFFFFFFF // 32 bits ligados
#define OFF 0 // 32 bits desligados

using namespace std;

int main()
{
	Tela(ON); // mostra a tela ligada
	Print("\n[+] Ligando Tela...\n");
	Sleep(1500);
	Srand32(); // chamando função da biblioteca bits para gerar a semente

	for (int i = 0; i < 10; i++)
	{
		system("cls"); // limpa a janela
		unsigned int r = Rand32(); // 32 bits aleatórios
		Tela(r); // exibe tela com pixels aleatórios
		Print("\n[+] Ligando Tela...\n");
		Print("[+] Testando Pixels...\n");
		Sleep(1000); // dorme por 1 segundo

	}

	system("cls"); // limpa antes de desligar
	Tela(OFF); // desliga pixels da tela
	Print("\n[+] Ligando Tela...\n");
	Print("[+] Testando Pixels...\n");
	Print("[+] Teste Concluido.\n");

	int num;
	char op;
	unsigned char FitaAtual = (unsigned char)OFF; // fita desligada
	int linha = 0; // envia na linha 0 (0..3)

	// estado de exibição da tela (um "tiro"): guarda só o último quadro mostrado
	unsigned int TelaAtual = (unsigned int)OFF;

	Fita(FitaAtual); // mostra a interface de comandos
	Print("\n[L]igar [D]esligar [T]odos [N]enhum [E]nviar [S]air\n");
	Print("\n> Comando: ");
	Read(op);

	// repete até ser digitado 'S'
	while (op != 'S')
	{
		// testa o comando escolhido e executa a tarefa
		if (op == 'L') { // se operação for igual a L, ligar bit
			Read(num);
			FitaAtual = LigarBit(FitaAtual, (unsigned char)num); // ligando bit
		}

		else if (op == 'D') { // se operação for igual a D, desligar bit
			Read(num);
			FitaAtual = DesligarBit(FitaAtual, (unsigned char)num); // desligando bit
		}

		else if (op == 'T') { // se operação for igual a T, ligar todos os bits
			FitaAtual = 0xFF; // todos os 8 bits ligados
		}

		else if (op == 'N') { // se operação for igual a N, desligar todos os bits
			FitaAtual = (unsigned char)OFF; // todos desligados
		}

		else if (op == 'E') { // se operação for igual a E, enviar a fita para alguma linha
			Read(num); // aqui 'num' representa a LINHA desejada (0..3)
			// aplica a fita que está na interface 'FitaAtual' na linha 'num' sobre tela OFF (um tiro)
			TelaAtual = Atualizar((unsigned int)TelaAtual, (unsigned char)FitaAtual, num);
		}
	
		// limpa a janela
		system("cls");

		// redesenha a tela
		Tela(TelaAtual);

		// reexibe os textos
		Print("\n[+] Ligando Tela...\n");
		Print("[+] Testando Pixels...\n");
		Print("[+] Teste Concluido.\n");

		// mostra a interface de comandos
		Fita(FitaAtual);
		Print("\n[L]igar [D]esligar [T]odos [N]enhum [E]nviar [S]air\n");
		Print("\n> Comando: ");
		Read(op);
	}

	// finaliza o programa
	Print("\n[+] Acesso remoto em andamento...");

	// hackeando a tela
	unsigned int Interceptado = (unsigned int)TelaAtual; // captura da situação atual da tela
	Print("\n[+] Interceptado: ");
	Print(bitset<32>(Interceptado)); // imprime os 32 bits formatados

	unsigned short altos = BitsAltos(Interceptado); // 16 bits mais altos
	unsigned short baixos = BitsBaixos(Interceptado); // 16 bits mais baixos
	Print("\n[+] Tela hackeada...\n\n");

	Hackear(altos);   // metade superior
	Hackear(baixos);  // metade inferior

	// bel + mensagem da hacker
	cout << '\a';
	Print("\n\nLorena \"A Hacker\" esteve aqui!\n");
}