#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


struct point 
{
    float x;
    float y;
};
typedef struct point point_t;


float norme(point_t p1, point_t p2)
{
    float n_x = p1.x - p2.x;
    float n_y = p1.y - p2.y;
    float norme = sqrtf((n_x*n_x)+(n_y*n_y));
    return norme;
}

point_t* tab_pt(int len)
{
    point_t* tab = (point_t*)malloc(len*sizeof(point_t));
    for(int i = 0; i<len; i++)
    {
        char buffer1[51] = {};
        fgets(buffer1,51,stdin);
        char buffer2[51] = {};
        fgets(buffer2,51,stdin);
        point_t p = {.x=atoi(buffer1), .y=atoi(buffer2)};
        *(tab + i) = p;
    }
    return tab;
}

int affiche_tab(int l, point_t t[])
{
    int i = 0;
    while (i < l )
    {
        printf ( "Case %d : {%f,%f} %p\n ",i , t[ i ].x, t[i].y, &t[i]) ;
        i = i + 1;
    }
    return 0;
}

float x_barre (int l, point_t* tab)
{
    float s = 0;
    for(int i =0; i<l; i++)
    {
        s += tab[i].x;
    }
    return (s/l);
}

float y_barre (int l, point_t* tab)
{
    float s = 0;
    for(int i =0; i<l; i++)
    {
        s += tab[i].y;
    }
    return (s/l);
}

float V(int l, point_t* tab)
{
    float x_b = x_barre(l, tab);
    float s = 0;
    for(int i =0; i<l; i++)
    {
        s += ((tab[i].x)-x_b)*((tab[i].x)-x_b);
    }
    return (s/l);
}

float Cov(int l, point_t* tab)
{
    float x_b = x_barre(l, tab);
    float y_b = y_barre(l,tab);
    float s = 0;
    for(int i =0; i<l; i++)
    {
        s += ((tab[i].x)-x_b)*((tab[i].y)-y_b);
    }
    return (s/l);
}

void free_tab(point_t* vec)
{
    if (vec != NULL)
        free(vec);
}

int main()
{
    printf("Donner la taille de votre tableau\n");
    char buffer[51] = {};
    fgets(buffer,51,stdin);
    int len = atoi(buffer);
    point_t* tableau = tab_pt(len);
    affiche_tab(len,tableau);
    float a = (Cov(len, tableau)/V(len, tableau));
    float b = y_barre(len,tableau)-a*x_barre(len,tableau);
    printf("y = %f *x + %f\n", a, b);
    free_tab(tableau);
    return 0;
}
