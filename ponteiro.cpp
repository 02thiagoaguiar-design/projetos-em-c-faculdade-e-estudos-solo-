#include <iostream>
#include <cstddef>

using namespace std;

void p(float *money, float *myMoney){
    myMoney = money;
}

void q(float *money, float *myMoney){
    myMoney = money;
    delete myMoney;
    myMoney = money;
}

int main(){
    bool *thruth = new bool;
    *thruth = true;

    float *money = new float;
    *money = 2.5;
    
    float *myMoney = new float;
    *myMoney = 3.75;

    // Passar um copia de myMoney para money
    p(money,myMoney);
    
    cout << "Usa myMoney e money" << endl;
    cout << "Valor de money: " << *money << endl;
    cout << "Valor de myMoney: " << *myMoney << endl;

    // myMoney começa a apontar para o mesmo que money
    q(money,myMoney);
    cout << "Usa *myMoney e *money" << endl;
    cout << "Valor de money: " << *money << endl;
    cout << "Valor de myMoney: " << *myMoney << endl;

    return 0;
}