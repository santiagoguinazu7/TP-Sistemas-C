#include "lista.h"
int main()
{
    int  buscames, vendedor = 0,op=0;
    char idpedido[9], nombre[15], fpnueva;
    Combo combos[9];
    ListaPed Lpedidos;
    initL(&Lpedidos);
    inic_combos(combos);
    while (op != 20)
        {
           printf("*********************************************\n");
           printf("Bienvenido al sistema de gestion de pedidos\n");
           printf("*********************************************\n");
           printf("<1> Ingrese un pedido por teclado\n");
           printf("<2> Buscar un pedido por ID \n");
           printf("<3> Mostrar pedidos por mes\n");
           printf("<4> Mostrar pedidos segun un nombre\n");
           printf("<5> Mostrar pedidos realizados por un vendedor\n");
           printf("<6> Cuantos pedidos realizo un vendedor\n");
           printf("<7> Modificar el estado del pedido mediante el ID \n");
           printf("<8> Modificar la forma de pago mediante el ID\n");
           printf("<9> Modificar el nombre de un pedido mediante el ID\n");
           printf("<10> Anular un pedido mediante el ID\n");
           printf("<11> Almacenar en un archivo los datos de los pedidos pagados mediante una forma de pago\n");
           printf("<12> Cargar en lista el historial de pedidos\n");
           printf("<13> Mostrar todos los pedidos no entregados\n");
           printf("<14> Modificar precio y stock mediante el ID del combo\n");
           printf("<15> Mostrar todos los combos\n");
           printf("<16> Mostrar precio y stock de un combo por ID de un combo\n");
           printf("<17> Mostrar todos los combos sin stock\n");
           printf("<18> El vendedor que realizo mas pedidos en el mes\n");
           printf("<19> Cambiar el vendedor\n");
           printf("<21> Salir\n ");
           printf("*********************************************\n");
          scanf("%d",&op);
        if (op == 20)
        {
            system("cls");
            printf("*********************************************\n");
            printf("Finalizacion exitosa del gestor de pedidos.\n");
            printf("*********************************************\n");
            exit(0);
        }
        switch (op)
        {
        case 1:
            {
                Carga_por_Teclado(&Lpedidos,vendedor,combos);
                printf("El pedido se cargo satisfactoriamente.\n");
                otra_op(&op);
                break;
            }
        case 2:
                if(isemptyL(Lpedidos))
                {
                    printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else if (!isemptyL((Lpedidos)))
                {
                    printf("Ingrese el ID que quiere buscar\n");
                    scanf("%s", idpedido);
                    if(buscar_pedido(Lpedidos, idpedido)==1)
                    {
                        mostrar_dato(Lpedidos, idpedido);
                    }
                else{
                printf("No se encontro un pedido con ese ID\n");
                }
            }
            otra_op(&op);
            break;
        case 3:
            {
            if (isemptyL(Lpedidos))
            {
                    printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
            }
            else
            {
                    printf("Ingrese el mes en el que quiere ver los pedidos\n");
                    scanf("%d", &buscames);
                    pedidos_mes(Lpedidos,buscames);
            }
            otra_op(&op);
            break;
         }
        case 4:
            {
                if (isemptyL(Lpedidos))
                {
                    printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else
                {
                     printf("Ingrese el nombre del que quiere ver los pedidos\n");
                     scanf ("%s", nombre);
                     muestra_pedidon(Lpedidos, nombre, combos);
                }
                otra_op(&op);
                break;
             }
        case 5:{
            printf("Ingrese el vendedor del cual quiere ver los pedidos\n");
            scanf("%d", &vendedor);
            mostrar_pedidos(Lpedidos, vendedor);
            otra_op(&op);
            break;
            }
        case 6:{
            int acum=0;
            if (isemptyL(Lpedidos)){
                printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else {
            printf("Ingrese el vendedor del cual quiere contar los pedidos\n");
            scanf("%d", &vendedor);
            reset(&Lpedidos);
            printf("El vendedor %d realizo %d pedidos.", vendedor,contar_pedidos(Lpedidos, vendedor,acum));
                }
                otra_op(&op);
            break;
        }
        case 7:
            {
                int nvo;
                if (isemptyL(Lpedidos)){
                printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else if (!isemptyL(Lpedidos)){
            printf("Ingrese el ID del pedido del cual quiere modificar el estado\n");
            scanf("%s", idpedido);
            getchar();
            printf("Ingrese el nuevo estado a colocar\n");
            scanf("%d", &nvo);
            modificar_estado(Lpedidos, idpedido,nvo);
            printf("Se ha realizado correctamente\n");
                }
                otra_op(&op);
            break;
            }
                case 8:  //colocar en case 8 del switch del menu principal del main
            {
                char idbusca[9];
                if (isemptyL(Lpedidos))
                {
                    printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else
                {
                    printf("Ingrese el ID del pedido del cual quiere modificar la forma de pago\n");
                    scanf("%s", idbusca);
                    getchar();
                    printf("Ingrese la nueva forma de pago:");
                    scanf("%c",&fpnueva);
                    getchar();
                    mod_fpago(Lpedidos, fpnueva, idbusca);
                    printf("\nSe ha modificado correctamente\n");
                }
                otra_op(&op);
                break;
        }
        case 9:{
            char nombre [15], idpedido[9];
            if (isemptyL(Lpedidos)){
                printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else {
            printf("Ingrese el ID del pedido del cual quiere modificar el nombre\n");
            scanf("%s", idpedido);
            printf("Ingrese el nuevo nombre:");
            scanf("%s",nombre);
            modificar_nombre(Lpedidos,nombre, idpedido);
            printf("Se ha realizado correctamente\n");
                }
                otra_op(&op);
            break;
        }
    case 10:
        {
            getchar();
            printf("Ingrese el ID del pedido que desea anular:\n");
            scanf("%s", idpedido);
            Anular_Pedido(Lpedidos, idpedido,combos);
            otra_op(&op);
            break;
        }

        case 11:
            {
                if (isemptyL(Lpedidos)){
                printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else if(!isemptyL(Lpedidos)) {
                char fp;
                printf("--------Imprime en un archivo segun forma de pago--------\n");
                printf("Ingrese la forma de pago que desea almacenar en el archivo:");
                scanf("%c", &fp);
                cargar_Archivospagos(Lpedidos,fp);
                }
                getchar();
                otra_op(&op);
                break;
            }
        case 12:
            {
               carga_pedidos(&Lpedidos);
               printf("Se realizo la precarga correctamente\n");
               otra_op(&op);
               break;
            }
        case 13:
            {
                if (isemptyL(Lpedidos)){
                printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else {
                muestra_noentre(Lpedidos);
                }
                otra_op(&op);
                break;
            }
        case 14:
            {
                int idcombo;
                int nstock;
                float nprecio;
                printf("----------Modifica el stock y el precio segun idcombo-------------\n");
                printf("Ingrese el id del combo a modificar:");
                scanf("%d", &idcombo);
                printf("Ingrese el nuevo stock: ");
                scanf("%d", &nstock);
                printf("\nIngrese el nuevo precio: ");
                scanf("%f", &nprecio);
                mod_preciostock(combos,nprecio,nstock,idcombo);
                otra_op(&op);
                break;
            }
        case 15:
            {
                mostrarCombos(combos);
                otra_op(&op);
                break;
            }

        case 16:
            {
                int idcombo;
                printf("----------Muestra precio y stock segun idcombo----------\n");
                printf("Ingrese el idcombo:");
                scanf("%d",&idcombo);
                Muestra_Precio_Stock(combos,idcombo);
                otra_op(&op);
                break;
            }
        case 17:
            {
                Mostrar_Combos_SinStock(combos);
                otra_op(&op);
                break;
            }
        case 18:
        {
        if (isemptyL(Lpedidos)){
                printf("No se han ingresado pedidos. Intentelo de nuevo mas tarde\n");
                }
                else {
                printf("----------Muestra vendedor que mas pedidos tuvo----------\n");
                printf("El vendedor que mas pedidos tuvo fue el numero %d.",vend_maspedidos(Lpedidos));
                }
                otra_op(&op);
                break;
}
        case 19:
            {
                int nvo;
                printf("----------Modifica el vendedor----------");
                printf("Ingrese el nuevo vendedor: ");
                scanf("%d",&nvo);
                modificar_vendedor(Lpedidos,nvo);
                otra_op(&op);
                break;

            }
        }
    }
    return 0;
}

void inic_idpedido(Pedido *p)
{
    srand(time(NULL));
    int i;
    char id[7];
    for (i=0; i<=6;i++)
    {
        if(i < 3)
        {
            id[i] = rand() % 26 + 65;
            printf("%c", id[i]);
        }
        else if (i >= 3)
        {
            id[i] = rand() % 9 + 48;
            printf("%c",id[i]);
        }
    }
    printf("\n");
    id[7]= '\0';
    set_idpedido(p,id);
}
void inic_fecha (Pedido *p)
{
    int dia, mes, anio;
    time_t now;
    time(&now);
    struct tm *local = localtime(&now);
    dia = local->tm_mday;
    mes = local->tm_mon + 1;
    anio = local->tm_year + 1900;
    set_fecha(p,anio,mes,dia);
}
void Carga_por_Teclado (ListaPed *l,int vendedor, Combo combos[]) //funcion a, borrar los seter en el main
{
    char fpago, nomped[15];
    int i,conslocal, entregado,  op_combo = 0, opc_salida = 0;
     float subtotal = 0;
    Pedido indice;
    for (i=0;i<=10;i++)
    {
        set_combopedido(&indice,0,i);
    }
    printf("*********************************************\n");
    printf("Ingrese el nombre\n");
    printf("*********************************************\n");
    scanf("%s", nomped);
    set_nomped(&indice, nomped);
    printf("*********************************************\n");
    printf("< combo 0> Un balde de papas fritas $1200\n< combo 1>Nuggetsx6 $1050\n< combo 2>Una hamburguesa simple con queso, papas fritas y un vaso de gaseosa. Tamaño pequeño $1500\n");
    printf("< combo 3>Una hamburguesa doble con cheddar, papas fritas y un vaso de gaseosa. Tamaño XL $2800\n");
    printf("< combo 4>Dos hamburguesas doble queso, lechuga, tomate, 2 papas fritas. Tamaño regular $50\n< combo 5>Un vaso de gaseosa de 350 ml o botella descartable $1200\n");
    printf("< combo 6>Una cajita feliz con juguete y postre $2500\n");
    printf("< combo 7>Una hamburguesa mounstruo, triple carne, cheddar, tocino y balde de papas. Una Gaseosa tamaño XL $4500\n< combo 8>");
    printf("Una hamburguesa veggi, papas fritas y vaso de gaseosa. Tamaño regular $4200\n< combo 9>Una hamburguesa con cebolla y vaso de . Tamaño regular $2000\n");
    while(op_combo!=10)
    {
        int cant = 0;
        printf("*********************************************\n");
        printf("Elija un combo, si ya termino ingreese 10\n");
        printf("*********************************************\n");
        scanf("%d",&op_combo);
        if (op_combo == 10) break;
        printf("*********************************************\n");
        printf("Cuantos combos quiere ordenar del combo %d\n",op_combo);
        printf("*********************************************\n");
        scanf("%d",&cant);
        if(get_stock(combos[op_combo])>cant)
            {
            int stock=get_stock(combos[op_combo]);
            set_stock(&combos[op_combo],stock - cant);
            set_combopedido(&indice,cant,op_combo);
            printf("*********************************************\n");
            printf("Se registro el combo\n");
            printf("*********************************************\n");
            }
            else if(get_stock(combos[op_combo])==cant)
                {
                set_stock(&combos[op_combo],0);
                printf("*********************************************\n");
                printf("Usted pidio la cantidad maxima\n");
                printf("Se registro el combo\n");
                printf("*********************************************\n");
                set_combopedido(&indice,cant,op_combo);
                }
          else if(get_stock(combos[op_combo])<cant)
          {
              printf("No hay suficiente stock\n");
          }
     }

            printf("Ingrese la forma de pago\n");
            printf("C---------- Credito\n");
            printf("Q--------- QR\n");
            printf("E-------------Efectivo\n");
            printf("D----------Debito\n");
            printf("*********************************************\n");
            getchar();
            scanf("%c",&fpago);
            set_fpago(&indice,fpago);
            printf("*********************************************\n");
            printf("Ingrese si consume en el local(1---consume en local 2-----no consume en el local\n");
            printf("*********************************************\n");
            scanf("%d", &conslocal);
            set_conslocal(&indice, conslocal);
            set_entregado(&indice,0);
            inic_idpedido(&indice);
            inic_fecha(&indice);
            set_vendedor(&indice,vendedor);
            for(i=0;i<=9;i++)
                {
                    subtotal = subtotal + get_combopedido(indice, i) * get_precio(combos[i]);
                    subtotal = subtotal - ((subtotal * 0.15) * get_dis(combos[i]));
                }
            set_subtotal(&indice, subtotal);
            if(conslocal == 1)
            {
                set_totalpagar(&indice,subtotal);
                printf("Debera abonar un total de %f", subtotal);
            }
            else{
                subtotal=subtotal+500;
                set_totalpagar(&indice,subtotal);
                printf("Debera abonar un total de %f", subtotal);
                }
            insertL(l, indice);
}
int buscar_pedido(ListaPed l,char idpedido[])//funcion b, hacer un if en el main del case de la funcion
{
reset(&l);
while(!isOos(l)){
    if(strcmp(get_idpedido(copyL(l)),idpedido)==0)
    {
        return 1;
    }
    else
    {
     forwardL(&l);
    }
    }
 return 0;
}
void mostrar_dato(ListaPed l,char idpedido[])  //funcion c
{
reset(&l);
while(!isOos(l))
    {
    if(strcmp(get_idpedido(copyL(l)),idpedido)==0)
    {
        printf("Id del pedido: %s\n",get_idpedido(copyL(l)));
        printf("Nombre del pedido: %s\n",get_nomped(copyL(l)));
        printf("El vendedor es el numero:%d\n",get_vendedor(copyL(l)));
        printf("Forma de pago:%c\n",get_fpago(copyL(l)));
        if(get_conslocal(copyL(l))==1)
        {
            printf("Consume en el local\n");
        }
        else
        {
            printf("No consume en el local\n");
        }
        printf("El subtotal es:%f\n",get_subtotal(copyL(l)));
        printf("Fecha de compra fue:%d-%d-%d\n",get_fechaD(copyL(l)),get_fechaM(copyL(l)),get_fechaA(copyL(l)));
        if(get_entregado(copyL(l))==0)
        {
            printf("No entregado\n");
        }
        else if (get_entregado(copyL(l)) == 1)
        {
            printf("Fue entregado\n");
        }

}
forwardL(&l);
}
}
void pedidos_mes(ListaPed l, int buscames) //funcion d
{
    printf("Los pedidos del mes %d fueron: \n", buscames);
    int i,cont = 0;
    while(!isOos(l))
    {
        if(get_fechaM(copyL(l)) == buscames)
        {
            printf("%s\n", get_idpedido(copyL(l)));
            cont++;
        }
        forwardL(&l);
    }
    if(cont == 0 )
    {
        printf("No se encontraron pedidos en el mes %d\n",buscames);
    }
}
void muestra_pedidon(ListaPed l, char nombre[],Combo combos[]) // funcion e
{
    printf("Los pedidos realizados por %s fueron:\n",nombre);
    int i,j;
    while(!isOos(l))
    {
      if (strcmp(get_nomped(copyL(l)),nombre) == 0)
      {
          printf("Id del pedido:%s\n",get_idpedido(copyL(l)));
          printf("Vendedor:%d\n",get_vendedor(copyL(l)));
          printf("Forma de pago:%c\n",get_fpago(copyL(l)));
          printf("Total:%.2f\n",get_totalpagar(copyL(l)));
          printf("Consumio en local:%d\n",get_conslocal(copyL(l)));
          printf("Entregado:%d\n",get_entregado(copyL(l)));
          printf("Descripciones del pedido:\n");
          for (j=0;j<=10;j++)
          {
              if (get_combopedido(copyL(l),j) == 1)
              {
                  printf("%s\n",get_descr(combos[j]));
              }
          }
          printf("--------------------------------\n");
      }
      forwardL(&l);
    }
}
void mostrar_pedidos(ListaPed l,int vendedor) //funcion f
{
    if(isOos(l)){
    printf("\n");
    }else if(get_vendedor(copyL(l))==vendedor){
            printf("%s\n", get_idpedido(copyL(l)));
            printf("%f\n", get_totalpagar(copyL(l)));
            printf("-----------------------\n");
            }

     if(!isOos(l)){forwardL(&l);
    mostrar_pedidos(l,vendedor);
     }
}

int contar_pedidos(ListaPed l,int vendedor,int acum) //funcion g(RECURSION) declalar acum=0
{
    if(isOos(l))
    {
        return acum;
    }
    else if(get_vendedor(copyL(l))==vendedor)
    {
        acum ++;
    }
forwardL(&l);
contar_pedidos(l,vendedor,acum);
}

void modificar_estado(ListaPed l,char idpedido[], int nvoestado)//funcion i
{
 reset(&l);
 while(!isOos(l)){
    if(strcmp(get_idpedido(copyL(l)),idpedido)==0)
    {
    Pedido aux = copyL(l);
    set_entregado(&aux,nvoestado);
    suppressL(&l);
    insertL(&l,aux);
    }
    forwardL(&l);
 }
}
void mod_fpago(ListaPed l, char fpnueva , char idpedido[]) //funcion j
{
    int i;
    while(!isOos(l))
    {
        if(strcmp(get_idpedido(copyL(l)),idpedido) == 0)
        {
            Pedido pedcop = copyL(l);
            set_fpago(&pedcop,fpnueva);
            suppressL(&l);
            insertL(&l,pedcop);
        }
        forwardL(&l);
    }
}
void modificar_nombre(ListaPed *l, char idpedido[])//funcion k
{
char nvo[50] ;
reset(l);
Pedido aux;
inicP(&aux);
while(!isOos(*l)){
    if(strcmp(idpedido,get_idpedido(copyL(*l)))==0){
       aux=copyL(*l);
printf("Ingrese el nuevo nombre del cliente\n");
scanf("%s",nvo);
        set_nomped(&aux,nvo);
        printf("Modificacion realizada con exito\n");
        suppressL(l);
        set_nomped(&aux,nvo);
        insertL(l,aux);
    }
    forwardL(l);
}
}
void Anular_Pedido (ListaPed l, char idpedido[],Combo combos[])  //funcion l
{
    int j = 0;
    while (!isOos(l))
    {
        if (strcmp(get_idpedido(copyL(l)),idpedido) == 0)
            {
                if (get_entregado(copyL(l))==0)
                {
                    FILE *fpanulado = fopen("pedidos_anulados.txt","w+");
                    fprintf(fpanulado,"Id del pedido:%s\n",get_idpedido(copyL(l)));
                    fprintf(fpanulado,"Vendedor:%d\n",get_vendedor(copyL(l)));
                    fprintf(fpanulado,"Forma de pago:%c\n",get_fpago(copyL(l)));
                    fprintf(fpanulado,"Total:%.2f\n",get_totalpagar(copyL(l)));
                    fprintf(fpanulado,"Consumio en local:%d\n",get_conslocal(copyL(l)));
                    fprintf(fpanulado,"Entregado:%d\n",get_entregado(copyL(l)));
                    fprintf(fpanulado,"Descripciones del pedido:\n");
                    for (j=0;j<=10;j++)
                    {
                      if (get_combopedido(copyL(l),j) >= 1)
                      {
                          fprintf(fpanulado,"%s\n",get_descr(combos[j]));
                      }
                    }
                    fprintf(fpanulado,"--------------------------------\n");
                    fclose(fpanulado);
                    suppressL(&l);
                    printf("Se anulo con exito\n");
                }else if (get_entregado(copyL(l))==1) printf("No se puede anular un pedido entregado\n");
            }
            forwardL(&l);
        }
}
void cargar_Archivospagos(ListaPed l,char fdpago)//funcion ll
{
 FILE *archivo=fopen("guardarpago.txt","a+");
 reset(&l);
while(!isOos(l))
    {
    if(get_fpago(copyL(l))==fdpago)
    {
            fprintf(archivo,"Nombre:%s",get_nomped(copyL(l)));
            fprintf(archivo,"Id del pedido:%s",get_idpedido(copyL(l)));
            fprintf(archivo,"Vendedor:%s",get_vendedor(copyL(l)));
            fprintf(archivo,"Forma de pago:%d",get_fpago(copyL(l)));
            fprintf(archivo,"Subtotal:%f",get_subtotal(copyL(l)));
            fprintf(archivo,"Consume en local:%d",get_conslocal(copyL(l)));
            fprintf(archivo,"Total a pagar:%f",get_totalpagar(copyL(l)));
            fprintf(archivo,"Fecha de la compra:%d-%d-%d",get_fechaD(copyL(l)),get_fechaM(copyL(l)),get_fechaA(copyL(l)));
            fprintf(archivo,"Entregado:%d",get_entregado(copyL(l)));
    }
    forwardL(&l);
}
fclose(archivo);
}
void carga_pedidos(ListaPed * Lpedidos) //funcion m
{
    int i, c;
    FILE *fpedidos = fopen("carga_pedido.txt","r");
    if(fpedidos == NULL) exit(1);
    while (!feof(fpedidos))
    {
        for(i=0;i<=9;i++)
        {
            Pedido pedidoaux;
            for(c=0;c<=10;c++)
            {
                switch(c)
                {
                case 0:
                    {
                        char nomped[15];
                        fgets(nomped,15,fpedidos);
                        nomped[strlen(nomped)-1] = '\0';
                        set_nomped(&pedidoaux,nomped);
                        break;
                    }
                case 1:
                    {
                        char idpedido[9];
                        fgets(idpedido,9,fpedidos);
                        set_idpedido(&pedidoaux,idpedido);
                        break;
                    }
                case 2:
                    {
                        int vendedor;
                        fscanf(fpedidos,"%d\n",&vendedor);
                        set_vendedor(&pedidoaux,vendedor);
                        break;
                    }
                case 3:
                    {
                        int j;
                        for (j=0;j<=10; j++)
                        {
                            int cantcombo;
                            fscanf(fpedidos,"%d\n",&cantcombo);
                            set_combopedido(&pedidoaux,cantcombo,j);
                        }
                        break;
                    }
                case 4:
                    {
                        char fpago;
                        fscanf(fpedidos,"%c\n",&fpago);
                        set_fpago(&pedidoaux,fpago);
                        break;
                    }
                case 5:
                   {
                       float subtotal;
                       fscanf(fpedidos,"%f\n",&subtotal);
                       set_subtotal(&pedidoaux, subtotal);
                       break;
                   }
                case 6:
                    {
                        int conslocal;
                        fscanf(fpedidos,"%d\n",&conslocal);
                        set_conslocal(&pedidoaux,conslocal);
                        break;
                    }
                case 7:
                    {
                        float total;
                        fscanf(fpedidos,"%f\n",&total);
                        set_totalpagar(&pedidoaux,total);
                        break;
                    }
                case 8:
                    {
                        int dia;
                        fscanf(fpedidos,"%d\n",&dia);
                        int mes;
                        fscanf(fpedidos,"%d\n",&mes);
                        int anio;
                        fscanf(fpedidos,"%d\n",&anio);
                        set_fecha(&pedidoaux,anio,mes,dia);
                        break;
                    }
                case 9:
                    {
                        int entregado;
                        fscanf(fpedidos,"%d\n",&entregado);
                        set_entregado(&pedidoaux,entregado);
                        break;
                    }
                case 10:
                    {
                       insertL(Lpedidos,pedidoaux);
                       int ch;
                       while ((ch = fgetc(fpedidos)) != EOF && ch != '\n')
                       {
                       }
                       break;
                    }
                }
            }
        }
    }
    fclose(fpedidos);
}

void muestra_noentre(ListaPed l) //funcion n
{
    printf("Los pedidos no entregados fueron:\n");
    int i;
    while(!isOos(l))
    {
        if(get_entregado(copyL(l)) == 0)
        {
            printf("%s\n",get_idpedido(copyL(l)));
        }
        forwardL(&l);
    }
}

void inic_combos(Combo combos[])  //funcion ñ
{
    int i,c;
    FILE *fcombo = fopen("menu.txt", "r");
    if(fcombo == NULL) exit(1);
    while (!feof(fcombo))
    {
        for(i=0;i<=9;i++)
        {
            for(c=0;c<=5;c++)
            {
                switch(c)
                {
                case 0:
                    {
                        int id;
                        fscanf(fcombo,"%d\n",&id);
                        set_idcombo(&combos[i],id);
                        break;
                    }
                case 1:
                    {
                        char descripcion[100];
                        fgets(descripcion,100,fcombo);
                        descripcion[strlen(descripcion)-1] = '\0';
                        set_descr(&combos[i],descripcion);
                        break;
                    }
                case 2:
                    {
                        int stock;
                        fscanf(fcombo,"%d\n",&stock);
                        set_stock(&combos[i],stock);
                        break;
                    }
                case 3:
                    {
                        float precio;
                        fscanf(fcombo,"%f\n",&precio);
                        set_precio(&combos[i],precio);
                        break;
                    }
                case 4:
                    {
                        int descuento;
                        fscanf(fcombo,"%d\n",&descuento);
                        set_dis(&combos[i],descuento);
                        break;
                    }
                case 5:
                   {
                        int ch;
                        while ((ch = fgetc(fcombo)) != EOF && ch != '\n')
                        {
                        }
                        break;
                   }
                }
            }
        }
    }
    fclose(fcombo);
}

void mod_preciostock (Combo combos[], float nprecio, int nstock, int idcombo) //funcion o
{
    set_precio(&combos[idcombo],nprecio);
    set_stock(&combos[idcombo],nstock);
}
void mostrarCombos(Combo arr[])//funcion p
 {
int i;
for(i=0;i<10;i++)
    {
    printf("Id del combo:%d\n",get_idcombo(arr[i]));
    printf("Descripcion del combo:%s\n",get_descr(arr[i]));
    printf("Stock:%d\n",get_stock(arr[i]));
    printf("Descuento:%d\n",get_dis(arr[i]));
    }
}
void Muestra_Precio_Stock (Combo combos[] ,int idcombo) //funcion q
{
    printf("%d\n",get_stock(combos[idcombo]));
    printf("%f\n",get_precio(combos[idcombo]));

}

void Mostrar_Combos_SinStock(Combo combos[])//funcion r
 {
int i,cont =0;
for(i=0;i<10;i++)
    {
    if (get_stock(combos[i]) == 0){
    printf("Id del combo:%d\n",get_idcombo(combos[i]));
    printf("Descripcion del combo:%s\n",get_descr(combos[i]));
    printf("Stock:%d\n",get_stock(combos[i]));
    printf("Descuento:%d\n",get_dis(combos[i]));
    cont++;
    printf("-----------------------------\n");
    }
    }
    if(cont == 0) printf("No hay combos sin stock\n");
}

int vend_maspedidos (ListaPed l) //funcion s
{
    reset(&l);
    int maxFrecuencia = 0, i,j;
    int vendmaspedidos = get_vendedor(copyL(l));
    while(!isOos(l))
            {
            int frecuencia = 1;
            int vendedori = get_vendedor(copyL(l));
            forwardL(&l);
            int vendedorj = get_vendedor(copyL(l));
            forwardL(&l);
            if (vendedori == vendedorj)
            {
            frecuencia++;
            }
            if (frecuencia > maxFrecuencia) {
            maxFrecuencia = frecuencia;
            vendmaspedidos= vendedori;
            }

        }
    return vendmaspedidos;
}

void modificar_vendedor(ListaPed l, int nvo_vendedor)//funcion t
{
    Pedido ped = copyL(l);
    set_vendedor(&ped, nvo_vendedor);
    suppressL(&l);
    insertL(&l,ped);
}
void otra_op(int *oPtr) {
    int aux = 0;
    do
    {
        printf("\nDesea realizar otra operacion? 1 SI || 2 NO: ");
        scanf("%d", &aux);
    } while (aux != 1 && aux != 2);
    if (aux == 2)
    {
        *oPtr = 20;
        system("cls");
        exit(0);
    }
}

/**
void muestra_lista(ListaPed l, )
{
    int j;
    while (!isOos(l))
    {
     printf("Id del pedido:%s\n",get_idpedido(copyL(l)));
          printf("Vendedor:%d\n",get_vendedor(copyL(l)));
          printf("Forma de pago:%c\n",get_fpago(copyL(l)));
          printf("Total:%.2f\n",get_totalpagar(copyL(l)));
          printf("Consumio en local:%d\n",get_conslocal(copyL(l)));
          printf("Entregado:%d\n",get_entregado(copyL(l)));
          printf("Descripciones del pedido:\n");
          for (j=0;j<=10;j++)
          {
              if (get_combopedido(copyL(l),j) == 1)
              {
                  printf("%s\n",get_descr(combos[j]));
              }
          }
          printf("--------------------------------\n");
          forwardL(&l);
}**/
