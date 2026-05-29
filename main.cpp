#include <iostream>
#include <limits>
#include "SistemaArquivos.h"

using namespace std;
// Thiago Isac Aguiar Silva | Gabriel Ferreira Mizerani Almeida

void exibirMenu(){
    cout << "Escolha uma opcao: " << endl;
    cout << "1- Inserir" << endl;
    cout << "2- Iserir Ordenado" << endl;
    cout << "3- Buscar" <<  endl;
    cout << "4- Exibir" << endl;
    cout << "5- Exibir por Formato" << endl;

}

int lerInt(){
    int x;
    while (!(cin >> x ))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Entrada invalida. Digite um inteiro";
    }
    return x;
}

int main(){
    SistemaArquivos sistemaAquivos;
    int opcao;   

    do{
        exibirMenu();
        opcao = lerInt();

            switch (opcao)
            {
            case 1:
            {
                string nome, formato;
                int tamanho;

                cout << "Inserir Arquivo: " << endl;
                cout << "Nome: ";
                cin >> nome;
                cout << "Formato: ";
                cin >> formato;
                cout << "Tamanho: ";
                cin >> tamanho;
                
                Arquivo* arq = new Arquivo(nome,formato, tamanho);
                sistemaAquivos.inserir(arq);
                cout << "Inserido";
                
                break;
            }

            case 2:
            {
                string nome, formato;
                int tamanho;

                cout << "Exibir Ordenado" << endl;
                cout << "Nome: ";
                cin >> nome;
                cout << "Formato: ";
                cin >> formato;
                cout << "Tamanho: ";
                cin >> tamanho;
                
                Arquivo* arq = new Arquivo(nome,formato, tamanho);
                sistemaAquivos.inserir(arq);
                cout << "Inserido";
                break;
            }

            case 3:
            { 
            string nome;
            cout << "Buscar" << endl;
                No* resultdo = sistemaAquivos.buscar(nome);
                if(resultdo != nullptr) {
                    cout << "Arquivo Encontrado" << endl;
                } else{
                    cout << "Arquivo nao Encontrado" << endl;
                }
                
                break;
            }

            case 4:
            {
                sistemaAquivos.exibir();
                break;
            }
            
            case 5:
            {
                string formato;
                cout << "Escolha o formato" << endl;
                cin >> formato;
                sistemaAquivos.exibirPorFormato(formato);
                break;
            }

            default:
                cout << "Opcao invalida";
                break;
            }

    } while( opcao !=0 );   

}