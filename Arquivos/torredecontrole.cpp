 #include <iostream>
 #include <string>
 #include <stack>
 
 using namespace std;
 
 int main() {
 	
 	stack<string> pilhaFoguetes;
 	
 	cout << "FOGUETES SELECIONADOS" << endl;
 	
 	pilhaFoguetes.push("Alpha");
 	cout << "Alpha foi adicionado" << endl;
 	
 	pilhaFoguetes.push("Beta");
 	cout << "Beta foi adicionado" << endl;
 	
 	pilhaFoguetes.push("Gama");
 	cout << "Gama foi adicionado" << endl;
 	
 	pilhaFoguetes.push("Delta");
 	cout << "Delta foi adicionado" << endl;
 	
 	cout << "-----------------------" << endl;
 	cout << "-----------------------" << endl;
 	
 	
 	cout << "LANCAMENTO DOS FOGUETES" << endl;
 	cout << "-----------------------" << endl;
 	cout << "-----------------------" << endl;
 	
 	cout << "TOPO DA PILHA: " << pilhaFoguetes.top() << endl;
 	
 	pilhaFoguetes.pop();
 	
 	cout << "TOPO DA PILHA: " << pilhaFoguetes.top() << endl;
 	
 	pilhaFoguetes.pop();
 	
 	cout << "TOPO DA PILHA: " << pilhaFoguetes.top() << endl;
 	
 	pilhaFoguetes.pop();
 	
 	cout << "TOPO DA PILHA: " << pilhaFoguetes.top() << endl;
 	
 	pilhaFoguetes.pop();


    return 0;  
 	
 }
