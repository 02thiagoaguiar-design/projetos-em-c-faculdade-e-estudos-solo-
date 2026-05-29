#ifndef SISTEMA_ARQUIVOS // Acusou erro na linha
#define SISTEMA_ARQUIVOS

#include "Arquivo.h"
#include "No.h"
#include <string>
using namespace std;

class SistemaArquivos
{
private:
    No* prim; // Acusou erro No
    No* ult; // Acusou erro No
    int tamanho;

public:
    SistemaArquivos();
    ~SistemaArquivos();

    void inserir( Arquivo* arq ); // Acusou erro em Arquivo
    void inserirOrdenado( Arquivo* arq ); // Acusou erro em Arquivo
    bool remover( string n ); // Acusou erro em String
    No* buscar( string n ) const; // Acusou erro em No
    void exibir() const;
    void exibirPorFormato( string f ) const; // Acusou erro em String
    bool vazia() const;
    int getTamanho() const;
};

#endif
