#include "Arquivo.h"
#include<iostream>
#include<string>

using namespace std;

Arquivo::Arquivo( string n, string f, float t ) : nome(n),formato(f),tamanho(t){
} 
//método getNome
string Arquivo::getNome(){
	return nome;
}
//método getFormato
string Arquivo::getFormato(){
	return formato;
}
//método getTamanho
float Arquivo::getTamanho(){
	return tamanho;
}
//método setNome
void Arquivo::setNome(string n){
	nome=n;
}
void Arquivo::setNome(){
	cin >> nome;
}
//método setFormato
