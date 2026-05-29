#ifndef ARQUIVO_H
#define ARQUIVO_H
#include <string>

using namespace std;

class Arquivo{
	private:
		string nome;
		string formato;
		float tamanho;
	public:
		Arquivo( string n, string f, float t );
		// Get
		string getNome();
		string getFormato();
		float getTamanho();
		// Set
		void setNome(string n);
		void setNome();
		void setFormato(string f);
		void setFormato();
		void setTamanho(float t);
		void setTamanho();
};

#endif