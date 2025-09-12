#pragma once
#include <ncurses.h>
#include "cuarto.h"

#define texto_x 75
#define texto_y 15
#define texto_max 6

#define arriba 1
#define abajo 2
#define izq 3
#define der 4

class Jugador
{
public:
  Jugador(Cuarto *c);

  void setup();
  void draw();
  int update();

  void mover(int dir);

  void setX(int x);
  void setY(int y);

  int getX();
  int getY();

  void setEnergia(int energia);
  int getEnergia();

  void setVidas(int vidas);
  int getVidas();

  void set_cuarto(Cuarto *cuarto);
  Cuarto *get_cuarto();


private:
  int m_x, m_y;
  int m_energia;
  int m_vidas;
  int cambiar_cuarto;
  bool m_explotar, mostrar_texto=false;
  Cuarto *cuarto;
  vector<string> buffer_texto;

  bool colision(int x, int y);
};