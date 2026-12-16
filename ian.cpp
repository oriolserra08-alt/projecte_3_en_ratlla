#include "ian.h"

int menu(int& opcio, int torn, int caixetas[]) {
    for (int i = 1; i <= 9; i++) {
        if (caixetas[i - 1] == 1) {
            cout << "[x]";
        }
        else if (caixetas[i - 1] == 2) {
            cout << "[o]";
        }
        else if (caixetas[i - 1] == -1) {
            cout << "[ ]";
        }
        if (i % 3 == 0) {
            cout << endl;
        }
    }
    cout << "Estas en el turno " << torn << " que posicion quieres marcar: ";
    cin >> opcio;
    return opcio;
}
void menufinal(int torn, int caixetas[]) {
    for (int i = 1; i <= 9; i++) {
        if (caixetas[i - 1] == 1) {
            cout << "[x]";
        }
        else if (caixetas[i - 1] == 2) {
            cout << "[o]";
        }
        else if (caixetas[i - 1] == -1) {
            cout << "[ ]";
        }
        if (i % 3 == 0) {
            cout << endl;
        }
    }
}
int comença_acaba_partida(char& seguir) {
    do {
        cout << "Quieres seguir jugando(Si=s/No=n)";
        cin >> seguir;
    } while (seguir != 'n' && seguir != 's');
    return seguir;
}
void borar_jugada(int& ganador, int& torn, int(&caixetas)[9]) {
    ganador = 0;
    torn = 1;
    for (int i = 0; i < 9; i++) {
        caixetas[i] = -1;
    }
}
int comprovar_jugada(int ganador, int(caixetas)[9]) {
    if (caixetas[0] == caixetas[1] && caixetas[1] == caixetas[2]) {
        if (caixetas[0] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[0] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    if (caixetas[0] == caixetas[3] && caixetas[3] == caixetas[6]) {
        if (caixetas[0] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[0] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    if (caixetas[0] == caixetas[4] && caixetas[4] == caixetas[8]) {
        if (caixetas[0] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[0] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    if (caixetas[6] == caixetas[7] && caixetas[7] == caixetas[8]) {
        if (caixetas[6] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[6] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    if (caixetas[6] == caixetas[4] && caixetas[4] == caixetas[2]) {
        if (caixetas[6] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[6] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    if (caixetas[1] == caixetas[4] && caixetas[4] == caixetas[7]) {
        if (caixetas[1] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[1] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    if (caixetas[3] == caixetas[4] && caixetas[4] == caixetas[5]) {
        if (caixetas[3] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[3] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    if (caixetas[2] == caixetas[5] && caixetas[5] == caixetas[8]) {
        if (caixetas[2] == 1) {
            ganador = 1;
            cout << "Ganador jugador 1" << endl;
        }
        if (caixetas[2] == 2) {
            ganador = 2;
            cout << "Ganador jugador 2" << endl;
        }
    }
    return ganador;
}