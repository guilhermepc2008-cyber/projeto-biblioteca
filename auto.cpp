#include "auto.hpp"
#include <string>

autor::autor (std:: string nome, std:: string nacionalidade): nomedoautor(nome), nacionalideat(nacionalidade){

}


std::string autor :: recuperarnomedoautor(){
    return nomedoautor;
}

std::string autor:: recupernacionalidadedoautor(){

    return nacionalideat;
}

