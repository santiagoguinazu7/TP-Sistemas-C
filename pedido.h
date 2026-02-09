#ifndef PEDIDO_H_INCLUDED
#define PEDIDO_H_INCLUDED
#include "combo.h"
#include <time.h>

typedef struct
{
    int ano;
    int mes;
    int dia;
}Fecha;
typedef struct
{
    char nomped[15];
    char idpedido[9];
    int vendedor;
    char fpago;
    float subtotal;
    int conslocal;
    float totalpagar;
    int combo_pedido[10];
    Fecha fechacompra;
    int entregado;
}Pedido;

void inicP (Pedido *p)
{
    int i;
    (*p).conslocal = 1;
    (*p).entregado = 0;
    for(i = 0; i<=10; i++)
    {
        (*p).combo_pedido[i]= 0;
    }
}
void set_nomped(Pedido *p, char nvo[])
{
    strcpy((*p).nomped, nvo);
}
char * get_nomped(Pedido p)
{
    char * getnom = (char*)malloc(strlen(p.nomped)+1);
    if (getnom == NULL) exit(1);
    else strcpy(getnom,p.nomped);
    return getnom;
    free((void*)getnom);
}
void set_vendedor(Pedido *p, int nvo)
{
    (*p).vendedor= nvo;
}
int get_vendedor(Pedido p)
{
    return p.vendedor;
}
void set_fpago(Pedido *p, char nvo)
{
    (*p).fpago = nvo;
}
char get_fpago (Pedido p)
{
    return p.fpago;
}
void set_subtotal (Pedido *p, float nvo)
{
    (*p).subtotal = nvo;
}
float get_subtotal (Pedido p)
{
    return p.subtotal;
}
int get_conslocal(Pedido p)
{
    return p.conslocal;
}
void set_totalpagar(Pedido *p, float nvo)
{
    (*p).totalpagar = nvo;
}
float get_totalpagar(Pedido p)
{
    return p.totalpagar;
}
int get_entregado(Pedido p)
{
    return p.entregado;
}
void set_idpedido(Pedido *p, char nvo[])
{
    strcpy((*p).idpedido,nvo);
}
char * get_idpedido(Pedido p)
{
    char * getid = (char*)malloc(strlen(p.idpedido)+1);
    if (getid == NULL) exit(1);
    else strcpy(getid,p.idpedido);
    return getid;
    free((void*)getid);
}
void set_fecha(Pedido *p, int anio, int mes ,int dia)
{
    (*p).fechacompra.ano = anio;
    (*p).fechacompra.mes = mes;
    (*p).fechacompra.dia = dia;
}
int get_fechaA(Pedido p)
{
    return p.fechacompra.ano;
}
int get_fechaM(Pedido p)
{
    return p.fechacompra.mes;
}
int get_fechaD(Pedido p)
{
    return p.fechacompra.dia;
}
void set_combopedido(Pedido*p, int nvo, int indice)
{
    (*p).combo_pedido[indice] = nvo;
}
void set_conslocal(Pedido *p, int nvo)
{
    (*p).conslocal = nvo;
}
void set_entregado(Pedido *p, int nvo)
{
    (*p).entregado = nvo;
}
int get_combopedido(Pedido p, int indice)
{
    return p.combo_pedido[indice];
}

#endif // PEDIDO_H_INCLUDED
