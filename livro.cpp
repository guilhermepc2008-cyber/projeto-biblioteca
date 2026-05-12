#include "livro.hpp"
#include <iostream>


livro::livro(autor autorr, std::string nomedolivro, std:: string código): autordolivroo(autorr), titulo(nomedolivro),ISBN(código){
disponivel = true;
}


void livro:: emprestar(){
    if(disponivel == true){
       std:: cout << "LIVRO EMPRESTADO COM SUCESSO" <<  std::endl;
       disponivel = false;
       return;
    }
    std::cout << "DESCULPE, O LIVRO JA ESTA EMPRESTADO" << std::endl;
}

void livro:: devolver() {
    if(disponivel== false) {
       std:: cout << "OBRIGADO, LIVRO  DEVOLVIDO" << std::endl;
       disponivel = true;
       return;
    }
    std::cout << "AÇÃO INDISPONÍVEL" << std::endl;
}

std:: string livro :: recuperartitulo(){
    return titulo;
 }

 bool livro::retornardisponivel(){
    return disponivel;
 }

  bool livro:: getdisponivel(bool valor){
    disponivel = valor;
    return disponivel;
  }