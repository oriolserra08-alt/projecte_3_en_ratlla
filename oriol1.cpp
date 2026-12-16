// 3enratlla.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "oriol1.h"
using namespace std;




int main()
{
    int puntsX = 0;
    int puntsO = 0;
    actualitzarmarcador('O', puntsX, puntsO);
    mostrarmarcador( puntsX , puntsO );
    
}

//cal retellar i enxganxar al oriol.cpp


void actualitzarmarcador(char guanyador, int &puntsX, int &punts0)
{

    if (guanyador == 'X')

    {
        puntsX++;

    }
    else if (guanyador == 'O')
    {
        puntsX++;
    }

}

void mostrarmarcador(int puntsX, int puntsO)
{
    cout << "============= MARCADOR =============" << endl;
    cout << "Jugador X = " << puntsX << endl;
    cout << "Jugador O = " << puntsO << endl;
}

void mostrarguanyador(char guanyador)
{
    cout << "Ha guanyat el jugador " << guanyador << "!" << endl;
}
void mostrarempat(char guanyador)
{
    cout << "El resultat a sigut un empat " << guanyador << "!" << endl;
}

void mostrarperdedor(char guanyador)
{
    cout << "A la proxima sera, no perdis la esperança" << guanyador << "!" << endl;
}

void mostrarResultatFinal(int puntsX, int puntsO)
{
    cout << "===== RESULTAT FINAL =====" << endl;
    cout << "Jugador X: " << puntsX << endl;
    cout << "Jugador O: " << puntsO << endl;
}
