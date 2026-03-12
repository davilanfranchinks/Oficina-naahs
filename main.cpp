/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include<cmath>
using namespace std;

int main()
{
    
    int va, vb, vc, rp, rn;
    
    cout<< "Insira valor A:";
    cin>> va;
    cout<< "Insira valor B:";
    cin>> vb;
    cout<< "Insira valor C:";
    cin>> vc;
    
    rp = (-vb + sqrt(vb * vb -(4 * va * vc)))/(2*va);
    rn = (-vb - sqrt(vb * vb -(4 * va * vc)))/(2*va);
    
    cout<< "Raiz 1 =:"<<rp;
    cout<< "\nRaiz 2 =:"<<rn;
    
    cout<<"\n";
    
    int x1, x2, y1, y2, d;
    
    cout<< "Insira a coordenada X do ponto 1:";
    cin>> x1;
    cout<< "Insira a coordenada Y do ponto 1:";
    cin>> y1;
    cout<< "Insira a coordenada X do ponto 2:";
    cin>> x2;
    cout<< "Insira a coordenada Y do ponto 2:";
    cin>> y2;
    
    d = sqrt(pow((x2-x1),2)+ pow((y2-y1),2));
    
    cout<<"Distancia entre o pontos ="<<d;
    
     cout<<"\n";
    
    int grana, money;
   
   cout<<"Eai meu nobre, quanta grana tu tem? ";
   cin>> grana;
   
   
   
   
    money = grana *3.45;
   
    cout<<"\nSéloko, tu tem mais ou menos "<<money<<" dolares cara!";

    return 0;
    
    
    
    

    return 0;
}