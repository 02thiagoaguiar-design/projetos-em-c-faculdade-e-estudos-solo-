#ifndef NO_H
#define NO_H
#include "Arquivo.h"

class No
{
/*private:
    Arquivo* arquivo;
    No* prox;*/
public:
    Arquivo* arquivo;
    No* prox;

    No();
    No( Arquivo* arq);
    ~No();
};

#endif