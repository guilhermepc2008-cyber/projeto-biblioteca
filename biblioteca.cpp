#include "livro.hpp"
#include "auto.hpp"
#include "usuario.hpp"
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;

void salvarDados(vector<livro>& livros){
    ofstream arquivo("biblioteca.txt");
    for(auto buscando : livros){
        arquivo << buscando.recuperartitulo() << ";";
        arquivo << buscando.retornardisponivel() << endl;
    }
    arquivo.close();
}

void carregardados(vector<livro>& livros){
    ifstream arquivo("biblioteca.txt");
    autor temporario("autor", "N/A");
    string titulo,status;
    while(getline(arquivo, titulo, ';')){
        getline(arquivo,status);
        livro livrinho(temporario, titulo, "000");

        if(stoi(status) == 0){
            livrinho.getdisponivel(false);
        }
                livros.push_back(livrinho);
                cout << "O VALOR DE DISPONIVEL É: " << livros.back().retornardisponivel() << endl;
    }
arquivo.close();
}
    

int main()
{
    
    int escolha;
    int i = 0;
    string nomedoatutor;
    string nacionalidade;
    string titulodolivro;
    string codigo;
    string nomedousuario;
    string matricula;
    string acao;
    vector<livro> livroscadastrado;
    vector<autor> autorescadastrados;
   
        carregardados(livroscadastrado);
        cout << "BEM VINDO AO SISTEMA DE BIBLIOTECA - ESCOLHA 0 SE FOR CADASTRAR UM LIVRO - ESCOLHA 1 SE FOR PEGAR OU DEVOLVER UM LIVRO" << endl;
        cin >> escolha;
        cin.ignore();
        if (escolha == 0)
        {
            cout << "DIGITE OS LIVROS QUE VOCÊ DESJEA CADASTRAR, O COMANDO DE PARADA É A LETRA K" << endl;
            while (true)
            {
                cout << "DIGITE O NOME E A NACIONALIDADE DO AUTOR" << endl;
                getline(cin,nomedoatutor);
                getline(cin,nacionalidade);
                if (nomedoatutor == "k")
                {
                    break;
                }
                autor autoor(nomedoatutor, nacionalidade);
                autorescadastrados.push_back(autoor);
                cout << "DIGITE O TITULO DO LIVRO E O CÓDIGO" << endl;
                getline(cin, titulodolivro);
                getline(cin, codigo);
                livro livroos(autoor, titulodolivro, codigo);
                livroscadastrado.push_back(livroos);
            }
        }
        if (escolha == 1)
        {

            cout << "DIGITE SEU NOME E SUA MATRICULA" << endl;
            getline(cin, nomedousuario);
            getline(cin,matricula);
            usuario usi(nomedousuario, matricula);
            cout << "OQUE VOCÊ QUER FAZER? PEGAR OU DEVOLVER?" << endl;
            getline(cin, acao);           
            string  buscartitulo;
            cout << "Digite o titulo" << endl;
            getline(cin,buscartitulo);
            for(auto& buscando : livroscadastrado){
                if(buscando.recuperartitulo() == buscartitulo && acao == "pegar"){
                    usi.pegarlivro(buscando);
                }
                if(buscando.recuperartitulo() == buscartitulo && acao == "devolver"){
                    usi.devolverlivro(buscando);
                }
            }
            
        }

        salvarDados(livroscadastrado);
    

    return 0;
}