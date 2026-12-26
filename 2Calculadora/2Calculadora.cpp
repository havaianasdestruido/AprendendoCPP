// 2Calculadora.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#define _CRT_SECURE_NO_WARNINGS // desativa os avisos de segurança do scanf

int main()
{
    std::cout << "Insira um valor:\n";

	int valor1; // variavel para armazenar o valor 1
	scanf_s("%d", &valor1); // escaneia a entrada do usuário

	std::cout << "Insira outro valor:\n";

	int valor2; // variavel para armazenar o valor 2
	scanf_s("%d", &valor2); // escaneia a entrada do usuário

	std::cout << "Escolha uma operação:\n";
	char operacao; // variavel para armazenar a operação
	scanf_s(" %c", &operacao, 1); // escaneia a entrada do usuário

	switch (operacao)
	{
	
			case '+':
				std::cout << "Resultado: " << valor1 + valor2 << "\n";
				break;
			case '-':
				std::cout << "Resultado: " << valor1 - valor2 << "\n";
				break;
			case '*':
				std::cout << "Resultado: " << valor1 * valor2 << "\n";
				break;
			case '/':
				if (valor2 == 0)
				{
					std::cout << "Erro: divisão por zero!\n";
				}
				else
				{
					std::cout << "Resultado: " << valor1 / valor2 << "\n";
				}
				break;
			default:
				std::cout << "Operação inválida!\n";
				break;
		}
		return 0;

	char a;
	scanf_s("%c", &a, 1); // pausa
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
