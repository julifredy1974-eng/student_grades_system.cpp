#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	int notas=0, estudiantes=0, nota=0, suma=0;
	float promedioe=0,promediog=0,mejorp,peorp;
	cout<<"Diligencie el numero de estudiantes por curso"<<endl;cin>>estudiantes;
	while (estudiantes<=0){
		cout<<"Opcion Invalida"<<endl;cin>>estudiantes;
	}
	cout<<"Notas por estudiante"<<endl;cin>>notas;
	while (notas<=0){
		cout<<"Opcion Invalida"<<endl;cin>>notas;
	}
	for (int i=1;i<=estudiantes;i++){
		suma=0;
		cout<<"Escriba las notas del estudiante "<<i<<" (estala 0 a 5)"<<endl;
		for (int n=1;n<=notas;n++){
			cin>>nota;
			while (nota<0 or nota>5){
				cout<<"Opcion Invalida"<<endl;cin>>nota;
			}
			suma=nota+suma;
		}
		promedioe=suma/(float)notas;
		cout.precision (2);
		promediog=promediog+promedioe;
		if(i==1){
			mejorp=promedioe;
			peorp=promedioe;
		}else{
			if(promedioe>mejorp){
				mejorp=promedioe;
			}
			if(promedioe<peorp){
				peorp=promedioe;
			}
		}
			cout<<"===================================="<<endl<<
		"El estudiante "<<i<<" tiene un proemdio de "<<promedioe<<endl;
	}
	promediog=promediog/estudiantes;
	cout.precision(2);
	cout<<"========================================="<<endl<<
	"El mejor promedio de la clase es de: "<<mejorp<<endl<<
	"El peor promedio de la clase es de: "<<peorp<<endl<<
	"El promedio del salon es de: "<<promediog;
	return 0;
}

