#include <iostream>
using namespace std;
main(){
	//numero es positivo>0 o negativo,0
	int num=0;
	cout<<"ingrese el numero:";
	cin>>num;
	if(num>0){  //  >0
		//entre aca cuando la condicion es verdadera
		cout<<"positivo"<<endl;
	}else{    // <=0
		if(num==0){ // 0
			cout<<"Neutro"<<endl;
	  	    }else{   // <0
			   cout<<"Negativo"<<endl;
		}
		
	}
	
	cout<<"ambito general"<<endl;
	
	string pais="";
	cout<<"ingrese el pais:";
	cin>>pais;
	if(pais=="Guatemala"){
		cout<<"Yo soy de "<<pais<<"mi pais"<<endl;
	}else{
		cout<<pais<<endl;
	}
	//determinar si un numero es par o impar
	int num=0;
	cout<<"ingrese el numero";
	cin>>num;
	//dividir un numerop entre dos si su residuo es cero entonces es par caso contrario es impar
	if ((num%2)==0){
		cout<<"par"<<endl;
	}else{
		cout<<"Impar"<<endl;
	}
	
	//and (Y) &&
	//or (o)  ||
	
	char lapiz,lapicero,cuaderno;
	cout<<"trae lapiz: (si/no):";
	cin>>lapiz;
	cout<<"trae lapicero: (si/no):";
	cin>>lapicero;
	cout<<"trae Cuaderno: (si/no):";
	cin>>Cuaderno;
	//pueden entrar a mi calse si usted trae un lapiz y un lapicero
	//and = el valor es verdadero si ambas son verdaderas
	//or (o) =el valor es verdadero si por lo menos una es verdadera
	// puede entrar a mi clase si usted trae un lapiz o un lapicero y un Caderno
	if((lapiz=='s'|| lapicero=='s') && Cuaderno =='s'){
		cout<<"ingrese"<<endl;
		
	}else{
			cout<<"Lo siento no puede ingresar"<<endl;
	}
	
	//Codigos de area
	int codigo=0;
	cout<<"ingrese el codigo de area:";
	cin>>codigo;
	switch(codigo){
			case 501 :cout<<"Belice"<<endl;
		break;
		case 502 : cout<<"Guatemala"<<endl;
			break;
		case 503 :cout<<"El Salvador"<<endl;
			break;
		case 504 :cout<<"Hondaras"<<endl;
			break;
		case 505 :cout<<"Nicaragua"<<endl;
			break;
		case 506 :cout<<"Costa Rica"<<endl;
			break;
		case 507 :	cout<<"Panama"<<endl;
			break;
		default :
			cout<<"Este codigo no es de centro America"<<endl;
	}
	
	system("pause");
}
