#include <iostream>
#include <ncurses.h>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "cuarto.h"
#include "jugador.h"

#define DELAY 20
#define ALTO 40
#define ANCHO 120

Jugador jugador;

Cuarto room1(1);

Cuarto room2(2);

Cuarto *cuartoActual;
bool game_over;

void setup();
void input();
void update();
void draw();

int main() {
    setup();

    setlocale(LC_ALL, "");
    initscr();
	noecho();
	curs_set(FALSE);
	keypad(stdscr, TRUE);
	nodelay(stdscr, TRUE);

    while (!game_over)
    {
        input();
	    update();
	    draw();
    }

    endwin();

	cout << endl;

    return 0;
}

void setup()
{
	room1.add_objeto(10,5,{
    "##########",
    "#        #",
    "#   <    #",
    "#        #",
    "##########"
	});
    cuartoActual=&room1;
	room1.add_puerta(50,10,2, {
		"88","88"
	});
    jugador.setup();
	jugador.set_limites(cuartoActual->get_objetos());
}

void input()
{
	int tecla = getch();

	switch (tecla)
	{
	case KEY_UP:
		jugador.mover(arriba);
		break;
	case KEY_DOWN:
		jugador.mover(abajo);
		break;
	case KEY_LEFT:
		jugador.mover(izq);
		break;
	case KEY_RIGHT:
		jugador.mover(der);
		break;
	case 27:
		game_over = TRUE;
		break;
	case 'e':
		jugador.setEnergia(jugador.getEnergia() - 1);
		break;
	default:
		break;
	}
}

void update()
{
	/*int auxCuarto=0;
	jugador.update();
	switch(cuartoActual.get_id())
    {
    case 1:
        auxCuarto = room1.colision_puerta(jugador);
        break;
    
    case 2:
        auxCuarto = room2.colision_puerta(jugador);
        break;

    default:
        break;
    }
	if(auxCuarto>0) cuartoActual=auxCuarto;*/

}

void draw()
{
	erase();

    switch (cuartoActual->get_id())
    {
    case 1:
        room1.draw();
        break;
    
    case 2:
        room2.draw();
        break;

    default:
        break;
    }
	jugador.draw();

	refresh();
	delay_output(DELAY);
}
