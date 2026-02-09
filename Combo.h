#ifndef COMBO_H_INCLUDED
#define COMBO_H_INCLUDED
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct
{
    int idcombo;
    char descr[200];
    int stock;
    float precio;
    int descuento;
}Combo;
void set_idcombo(Combo *combo, int nvo)
{
    (*combo).idcombo = nvo;
}
int get_idcombo(Combo combo)
{
    return combo.idcombo;
}
void set_descr(Combo* combo, char nvo[])
{
    strcpy((*combo).descr,nvo);
}
char * get_descr(Combo combo)
{
    char * getdes = (char*)malloc(strlen(combo.descr)+1);
    if (getdes == NULL) exit(1);
    else strcpy(getdes,combo.descr);
    return getdes;
    free((void*)getdes);
}
void set_stock(Combo* combo, int nvo)
{
    (*combo).stock = nvo;
}
int get_stock(Combo combo)
{
    return combo.stock;
}
void set_precio(Combo* combo, float nvo)
{
    (*combo).precio = nvo;
}
float get_precio(Combo combo)
{
    return combo.precio;
}
void set_dis(Combo* combo, int nvo)
{
    (*combo).descuento = nvo;
}
int get_dis(Combo combo)
{
    return combo.descuento;
}
#endif // COMBO_H_INCLUDED
