#pragma once
#include "livro.hpp"
#include <string>

class usuario {
    std::string nomedousuario;
    std::string matricula;
    public:
    usuario(std::string nome, std:: string matricula);
    void pegarlivro(livro& livrodesjado);
    void devolverlivro(livro& livrodesejado);
};

