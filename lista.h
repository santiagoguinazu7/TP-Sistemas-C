#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED
#include <malloc.h>
#include "pedido.h"

typedef struct {
Pedido vipd;
struct nodo *next;
}Nodo;

typedef struct
{
    Nodo *acc;
    Nodo *cur;
    Nodo *aux;
}ListaPed;

void initL(ListaPed *l)
{
    (*l).acc = NULL;
    (*l).cur = NULL;
    (*l).aux = NULL;
}

void reset (ListaPed *l)
{
    l->cur=l->acc;
    l->aux=l->acc;
}
int isFull() {
    Nodo *n;
    n = (Nodo *) malloc(sizeof(Nodo));
    if (n == NULL) {
        free(n);
        return 1;
    } else
        free(n);
        return 0;
}
void forwardL (ListaPed *l)
{
    if(l->aux==l->cur) l->cur = l->cur->next;
    else
    {
        l->aux = l->cur;
        l->cur=l->cur->next;
    }
}
Pedido copyL (ListaPed l)
{
    return l.cur->vipd;
}
int isemptyL (ListaPed l)
{
    if (l.acc==NULL)
        return 1;
    else
     return 0;
}
void insertL (ListaPed *l, Pedido d)
{
    Nodo *aux = (Nodo*)malloc(sizeof(Nodo));
    if ((l->cur)==(l->acc))
    {
        l->acc=aux;
        aux->next=l->cur;
        l->cur=aux;
        l->aux=aux;
    }
    else
    {
        l->aux->next=aux;
        aux->next=l->cur;
        l->cur=aux;
    }
    aux->vipd=d;
}

int isOos (ListaPed l){
if (l.cur==NULL){
    return 1;
}else{
    return 0;
}
}

void suppressL (ListaPed *l)
{
 if(l->cur==l->acc){
    l->acc= l->acc->next;
    l->aux = l->acc;
    free(l->cur);
    l->cur=l->acc;
 }else
 l->aux->next=l->cur->next;
 free(l->cur);
 l->cur=l->aux->next;
}



#endif // LISTA_H_INCLUDED
