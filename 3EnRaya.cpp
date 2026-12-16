#include <iostream>
#include "ian.h"
using namespace std;

int main()
{

    int torn = 1, jugades = 0, puntsX, puntsO;
    int caixetas[9] = { -1,-1,-1,-1,-1,-1,-1,-1,-1 };
    int opcio = 1;
    int ganador = 0;
    bool empat = false;
    char seguir = 's';
    while (seguir != 'n') {
        while (empat == false && ganador != 1 && ganador != 2)
        {
            menu(opcio, torn, caixetas);
            if (caixetas[opcio] == -1) {
                if (torn % 2 == 0) {
                    caixetas[opcio] = 1;
                }
                else {
                    caixetas[opcio] = 2;
                }
                torn++;
            }
            ganador = comprovar_jugada(ganador, caixetas);

            if (torn > 9 && ganador == 0) {
                empat = true;
                cout << "Empate";
            }
        }
        menufinal( torn, caixetas);
        comença_acaba_partida(seguir);
        if (seguir == 's') {
            borar_jugada(ganador, torn, caixetas);
            empat = false;
            jugades++;
        }
    }
}


