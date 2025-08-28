#include "jugador.h"

void Jugador::setup()
{
  m_x = 60;
  m_y = 20;
  
  m_energia = 3;
  m_vidas = 3;

  m_explotar = false;
}

void Jugador::update()
{
  if (m_energia <= 0)
	{
    m_explotar = true;
    m_vidas--;
    m_energia = 3;
  }
}

void Jugador::draw()
{
  if (!m_explotar)
  {
    mvaddch(m_y, m_x, '*');
    mvaddch(m_y+1, m_x, '7');
  }
  
}

void Jugador::mover(int dir){
  int new_x=m_x;
  int new_y=m_y;
  switch (dir)
  {
    case arriba:
    new_y--;
    break;
  
  case abajo:
      new_y++;
    break;

  case izq:
     new_x--;
    break;

  case der:
    new_x++;
    break;
    
    default:
    break;
  }
  
  if(!colision(new_x, new_y)){
    m_x=new_x;
    m_y=new_y;
  }
}

bool Jugador::colision(int x, int y){
  for(int i=0;i<limites.size();i++){
    if(limites[i].tipo!=obj_nulo && (y>=limites[i].y && y<(limites[i].layout.size()+limites[i].y))){
      if(x>=limites[i].x && x<(limites[i].layout[0].size()+limites[i].x)){
        return true;
      }
    }
  }
  return false;
}

///////////////////////////////////////////////////////////////////////////
void Jugador::setX(int x) { m_x = x; }
void Jugador::setY(int y) { m_y = y; }
int Jugador::getX() { return m_x; }
int Jugador::getY() { return m_y; }
void Jugador::setEnergia(int energia) { m_energia = energia; }
int Jugador::getEnergia() { return m_energia; }
void Jugador::setVidas(int vidas) { m_vidas = vidas; }
int Jugador::getVidas() { return m_vidas; }
void Jugador::set_limites(vector<Objeto> l){limites=l;}