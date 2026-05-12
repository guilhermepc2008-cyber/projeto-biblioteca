#pragma once
#include <string>
#include "auto.hpp"

class livro {
   
    std::string titulo;
    std:: string ISBN;
    autor autordolivroo;
    bool disponivel;

    public:
 livro(autor autor, std:: string titulo, std::string ISBN);
 void emprestar();
 void devolver();
 std:: string recuperartitulo();
 bool retornardisponivel();
 bool getdisponivel(bool valor);
};