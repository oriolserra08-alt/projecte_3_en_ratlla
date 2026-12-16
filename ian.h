#pragma once
#include <iostream>
using namespace std;


int menu(int& opcio, int torn, int caixetas[]);
void menufinal(int torn, int caixetas[]);
int comença_acaba_partida(char& seguir);
void borar_jugada(int& ganador, int& torn, int(&caixetas)[9]);
int comprovar_jugada(int ganador, int(caixetas)[9]);