#include "No.h"
#include "Arquivo.h"

No::No() : arquivo(nullptr), prox(nullptr) {}
No::No(Arquivo* arq) : arquivo(arq), prox(nullptr) {}
No::~No(){}
