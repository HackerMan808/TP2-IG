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


Cuarto room1(1);

Cuarto room2(2);

Cuarto *cuartoActual=&room1;

Jugador jugador(cuartoActual);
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
	room1.add_objeto(10,5,true,{
    "##########",
    "#        #",
    "#   <    #",
    "#        #",
    "##########"
	});
	room1.add_puerta(19,5,2, {
		"88","88"
	});
	room1.add_texto(25,25, {
		"@"
	},{
		"Esto",
		"es",
		"una",
		"prueba",
		"Esto",
		"es",
		"una",
		"prueba"
	});


	room2.add_puerta(50,10,1, {
		"88","88"
	});
    jugador.setup();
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
		//jugador.mostrar_texto();
		break;
	default:
		break;
	}
}

void update()
{
	int auxCuarto=jugador.update();
	switch(auxCuarto)
    {
		case 1:
		cuartoActual=&room1;
		jugador.set_cuarto(cuartoActual);
        break;
    
    case 2:
		cuartoActual=&room2;
		jugador.set_cuarto(cuartoActual);
        break;

    default:
        break;
    }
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
