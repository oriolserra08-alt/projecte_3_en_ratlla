// 3enratlla.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "oriol1.h"
using namespace std;



//
//int main()
//{
//    int puntsX = 0;
//    int puntsO = 0;
//    actualitzarmarcador('O', puntsX, puntsO);
//    mostrarmarcador( puntsX , puntsO );
//    
//}

//cal retellar i enxganxar al oriol.cpp


void actualitzarmarcador(int guanyador, int &puntsX, int &punts0)
{

    if (guanyador == 1)

    {
        puntsX++;

    }
    else if (guanyador == 2)
    {
        punts0++;
    }

}

void mostrarmarcador(int puntsX, int puntsO)
{
    cout << "============= MARCADOR =============" << endl;
    cout << "Jugador X = " << puntsX << endl;
    cout << "Jugador O = " << puntsO << endl;
}

void mostrarguanyador(int guanyador)
{
    cout << "Ha guanyat el jugador " << guanyador << "!" << endl;
}
void mostrarempat(int guanyador)
{
    cout << "El resultat a sigut un empat !" << endl;
}

void mostrarperdedor(int guanyador)
{
    cout << "A la proxima sera, no perdis la esperança" << guanyador << "!" << endl;
}

void mostrarResultatFinal(int puntsX, int puntsO)
{
    cout << "===== RESULTAT FINAL =====" << endl;
    cout << "Jugador X: " << puntsX << endl;
    cout << "Jugador O: " << puntsO << endl;
}
