#include <iostream>
using namespace std;
main()
{
	
	//numero es positivo o negativo
	int num=0;
	cout<<"Ingrese el Numero:";
	cin>>num;
	if(num>0){ // >0
	  //entra aca cuando la cantidad es verdadera
	  cout<<"positivo"<<endl;
	}else{ //<=0
	   if(num==0){ // 0
	     cout<<"neutro"<<endl;
	   }else{ // <0
	     cout<<"negativo"<<endl;
	   }
	}
	
	string pais="";
	cout<<"ingrese el pais:";
	cin>>pais;
	 if(pais=="guatemala"){
	 	cout<<"yo soy de "<<pais<<"mi pais"<<endl;
	 }else{
	 	cout<<pais<<endl;
	 }
	
	//determinar si un numero es par o impar
	int num=0;
	cout<<"ingrese numero:";
	cin>>num;
	// dividir un numero entre dos su residuo es cero entoces es par caso contrario es impar
	if ((num%2)==0){
		cout<<"par"<<endl;
	}else{
		cout<<"impar"<<endl;
	}
	
	//and (y) &&
	//or (o) ||
	
	char lapiz,lapicero,cuaderno;
	cout<<"trae lapiz (s/n):";
	cin>>lapiz;
	cout<<"trae lapicero (s/n):";
	cin>>lapicero;
	cout<<"trae cuaderno (s/n):";
	cin>>cuaderno;
	
	//puede entrar a mi clase si usted trae un lapiz y un lapicero
	//and (y) = el valor es verdadero si ambas son verdaderas
	//puede entrar a mi clase si usted trae un lapicero o un lapicero
	
	
	//or (o) = el valor es verdadero si por lo menos una es verdadero
	//puede entrar a mi clase si usted trae un lapiz o un lapicero y un cuaderno
	if((lapiz=='s' || lapicero=='s') && cuaderno=='s'){
		cout<<"ingresa"<<endl;
		
	}else{
		cout<<"lo siento no puede ingresar"<<endl;
	}
	system("pause");
	
	int codigo=0;
	cout<<"ingrese codigo de area:";
	cin>>codigo;
	switch(codigo){
		case 501 :cout<<"Belice"<<endl;
		  break;
		case 502 :cout<<"Guatemala"<<endl;
		  break;
		case 503 :cout<<"El Salvador"<<endl;
		  break;
		case 504 :cout<<"Honduras"<<endl;
		  break;
		case 505 :cout<<"Nicaragua"<<endl;
		  break;
		case 506 :cout<<"Costa Rica"<<endl;
		  break;
		case 507 :cout<<"Panama"<<endl;
		  break;
		default : cout<<"Este codigo no es de centroamerica"<<endl;  
	}
	
	int n1=0,n2=0,n3=0,promedio=0;
	cout<<"Ingrese nota 1:";
	cin>>n1;
	cout<<"Ingrese nota 2:";
	cin>>n2;
	cout<<"Ingrese nota 3:";
	cin>>n3;
	promedio = (n1+n2+n3) / 3;
	string mensaje="";
	mensaje = promedio>=61 ? "Aprobado" : "Reprobado";
	cout<<"Su promedio es de "<<promedio<<" por lo tanto "<<mensaje<<endl;
	
	if(promedio>=0 && promedio<61){
		cout<<"Mala nota"<<endl;
	}
	if(promedio>=61 && promedio<81){
		cout<<"Buena nota"<<endl;
	}
	if(promedio>=81){
		cout<<"Exelente nota"<<endl;
	}
	system("pause");
	
}
