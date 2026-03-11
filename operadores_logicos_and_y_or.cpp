	#include <iostream>
	using namespace std;
main(){
    //and (y) &&
    //or (o) ||
    char lapiz,lapicero,cuaderno;
    cout<<"trae lapiz (s/n): ";
    cin>>lapiz;
    cout<<"trae lapicero (s/n): ";
    cin>>lapicero;
    cout<<"trae cuaderno (s/n): ";
    cin>>cuaderno;
    
    if((lapiz=='s' || lapicero=='s')&& cuaderno=='s'){
    	cout<<"Puede ingresar a Clases"<<endl;
	}else{
		cout<<"Lo siento no puede Ingresar"<<endl;
	
	}
    
	
	
	
system("pause");
	
}
