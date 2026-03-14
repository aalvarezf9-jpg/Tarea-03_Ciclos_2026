#include <iostream>
using namespace std;
int main(){
	/*
	//for
    // int 4 bytes
    int datos[] = {10, 4, 100, 250};
    for(int i : datos){
        cout<<i<<endl;
    }
    /*
    for (int i=0;i<tam;i++){
        cout<<datos[i]<<endl;
    }
    
    //float
    // i++ , i+=1  , i=i+1 
    for (float i=0;i<1;i+=0.1){ 
        cout<<i<<endl;    
    }
    
    cout<<"fuera del for "<<endl;
    
    //seleccion
    //variable inicio; finaliza; incrementar o decrementar
    // i++ ,   , i=i+1
    
    for (int i=0;i<10;i++){ 

         if(i==5){
        continue;
        cout<<"if"<<endl;
        
    }
        cout<<i<<endl;

    }
    cout<<"fuera del for "<<endl;
    */
    
    //tablas
    int inicio = 0, fin = 0, res = 0;

    cout<<"Ingrese Tabla Inicial: ";
    cin>>inicio;
    cout<<"Ingrese Tabla Final: ";
    cin>>fin;

    for (int rango = inicio; rango<=fin; rango++){
    cout<<"tabla del "<<rango<<endl;
        for(int i = 1; i <= 10; i++){
        res = rango * i; 
        cout<<rango<<" x "<< i <<" = "<<res<<endl;
        }
        
    }

    system("pause");
}
