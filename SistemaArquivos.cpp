#include "SistemaArquivos.h"
#include "Arquivo.h"
#include "No.h"
#include <iostream>

using namespace std;

// Inicializando lista. Construtor 
SistemaArquivos::SistemaArquivos(){
    prim = new No(); // Acusou erro em No e prim
    ult = prim; // Acusou erro em ult
    tamanho = 0;
}

// Destrutor
SistemaArquivos::~SistemaArquivos(){
    No* atual = prim; // Acusou erro nessa linha
    while( atual != nullptr ){
        No* prox = atual->prox; // Acusou erro em prox
        delete atual; // Acusou erro em delete
        atual = prox;
    }
}

// Inserir Arquivo na lista não ordenado 
void SistemaArquivos::inserir( Arquivo* arq ){ // Acusou erro em SistemaArquivos, Arquivo e arq
    // No* novo = new No( Arquivo* arq);
   
    No* novo = new No(arq);
    ult->prox = novo;
    ult = novo;
    tamanho++;    
}

// Remover Arquivo
bool SistemaArquivos::remover( string n ){ // Acusou erro em SistemaArquivos, Arquivo e arq
    No* anterior = prim;
    while( anterior->prox != nullptr ){
        if( anterior->prox->arquivo->getNome() == n ){
            No* alvo = anterior->prox;
            anterior->prox = alvo->prox;
            if( alvo == ult ) {
                ult = anterior;
            }
            delete alvo;
            tamanho--;
            return true;
        }
        anterior = anterior->prox;
    }
    return false;
}

// Buscar Arquivo
No* SistemaArquivos::buscar( string n) const { // Acusou erro em No
    No* atual = prim->prox;
    while( atual != nullptr ){
        if( atual->arquivo->getNome() == n ) return atual;
        atual = atual->prox;
    }
    return nullptr;
}

// Exibir Arquivo
void SistemaArquivos::exibir() const { // Acusou erro em SistemaArquivos, Arquivo e arq
    if( prim->prox == nullptr ){
        cout << "Lista Vazia\n";
    } 

    No* atual = prim->prox;

    while( atual != nullptr ) {
    cout << "Lista(" << tamanho <<" elementos)\n";
    if( atual->prox != nullptr ) cout << " ->";
    atual = atual->prox;
    }
    cout << "\n";
}

void SistemaArquivos::exibirPorFormato( string f ) const { // Acusou erro em SistemaArquivos
    No* atual = prim->prox;

    // Enquanto atual for diferente de nullptr, percorre os arquivos e exibe os do formato informado
    while( atual != nullptr ) {
        // Se o formato do arquivo atual for igual ao procurado sera exibido
        if( atual->arquivo->getFormato() == f ) {
            cout << "Nome: ";
    cout << atual->arquivo->getNome() << endl;
            
            cout << "Formato: ";
            cout << atual->arquivo->getFormato() << endl;

            cout << "Tamanho: ";
            cout << atual->arquivo->getTamanho() << endl;

        }
        atual = atual->prox;
    }
}

// Valor vazio retornado se valor do no fo vazio
bool SistemaArquivos::vazia() const {
    return prim->prox == nullptr; // Acusou erro em prim
} 

int SistemaArquivos::getTamanho() const {
    return tamanho;
}

// Inserir Ordenado
void SistemaArquivos::inserirOrdenado( Arquivo* arq ){ // Acusou erro em SistemaArquivos, Arquivo e arq
    if( ult->arquivo == arq ){
        cout << "Arquivo ja existe\n";
    } else if( vazia() || ult->arquivo < arq ) {
        inserir( arq );
    }
    No* atual = prim;
    while( atual->prox->arquivo < arq ) {
        atual = atual->prox;
    } 
    if( atual->prox->arquivo == arq ) {
        cout << "Valor ja existe\n";
    } else {
        No* novo = new No( arq );
        novo->prox = atual->prox;
        atual->prox = novo;
        tamanho++;
    }
}
