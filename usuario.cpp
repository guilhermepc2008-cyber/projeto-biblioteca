#include "usuario.hpp"
#include "livro.hpp"

usuario::usuario(std:: string nomedocaba, std:: string matricula): nomedousuario(nomedocaba), matricula(matricula){

}

void usuario:: pegarlivro(livro& livrodesjado){
    livrodesjado.emprestar();
}

void usuario:: devolverlivro(livro& livrodesjado){
    livrodesjado.devolver();
}