#include "cuarto.h"

Cuarto::Cuarto(int id){
    id_cuarto=id;
}

void Cuarto::draw() {
    clear();
    for(int i=0;i<objetos.size();i++){
        for (int y = 0; y < objetos[i].layout.size(); y++) {
            for (int x = 0; x < objetos[i].layout[y].size(); x++) {
                mvaddch(y+objetos[i].y, x+objetos[i].x, objetos[i].layout[y][x]);
            }
        }
    }
    
    box(stdscr, 0, 0);
    refresh();
}

void Cuarto::update(/*Jugador &jugador*/){
    //colision_puerta(jugador);
}

/*int Cuarto::colision_puerta(Jugador &jugador)
{
    for(int i=0;i<puertas.size();i++){
        if(puertas[i].x == jugador.getX() && puertas[i].y == jugador.getY())
        {
            return puertas[i].id_cuarto;
        }
    }
    return -1;
}

vector<Objeto> Cuarto::get_colisiones(){
    vector<Objeto> aux;
    
}
*/

////////////////////////////////////////////////////////////////////////
int Cuarto::get_id(){
    return id_cuarto;
}

void Cuarto::set_id(int id){
    id_cuarto = id;
}

void Cuarto::add_puerta(int x, int y, int id, vector<string> l){
    Objeto aux;
    aux.x=x; aux.y=y;
    aux.tipo=obj_puerta;
    aux.id_cuarto=id;
    aux.layout=l;
    objetos.push_back(aux);
}


void Cuarto::set_puerta(int i, int x, int y, int id, vector<string> l){
    if(objetos.size()<=i){
        Objeto aux;
        aux.x=x; aux.y=y;
        aux.tipo=obj_puerta;
        aux.id_cuarto=id;
        aux.layout=l;
        objetos[i]=aux;
    }
}

Objeto Cuarto::get_puerta(int id){
    for(int i=0;i<objetos.size();i++){
        if(objetos[i].tipo==obj_puerta&&objetos[i].id_cuarto==id) return objetos[i];
    }
    Objeto aux;
    aux.tipo=obj_nulo;
    return aux;
}

void Cuarto::add_objeto(int x, int y, vector<string> l){
    Objeto aux;
    aux.x=x; aux.y=y;
    aux.tipo=obj_normal;
    aux.layout=l;
    objetos.push_back(aux);
}


void Cuarto::set_objeto(int i, int x, int y, vector<string> l){
    if(objetos.size()<=i){
        objetos[i].x=x;
        objetos[i].y=y;
        objetos[i].layout=l;
    }
}

vector<Objeto> Cuarto::get_objetos(){
    return objetos;
}

/*int Cuarto::get_objeto(int id){
    for(int i=0;i<objetos.size();i++){
        if(objetos[i].id==id) return i;
    }
    return -1;
}*/

//amancay te amo <3
