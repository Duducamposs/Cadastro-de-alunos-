#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

// Função para mostrar os cursos
void mostrarCursos() {

    std::cout<< "\n========= CURSOS DISPONIVEIS =========\n"<<std::endl;
    std::cout<< "1 - Desenvolvimento de Sistemas\n"<<std::endl;
    std::cout<< "2 - Eletrotecnica\n"<<std::endl;
    std::cout<< "3 - Design Grafico\n"<<std::endl;
    std::cout<< "4 - Enfermagem\n"<<std::endl;
    std::cout<< "5 - Administracao\n"<<std::endl;
    std::cout<< "0 - Voltar\n"<<std::endl;
}

// Função para apresentar o curso
void apresentarCurso(int curso) {

    std::cout<< "\n========= INFORMACOES DO CURSO =========\n"<<std::endl;

    switch(curso) {
        case 1:
            std::cout<< "Curso: Desenvolvimento de Sistemas\n"<<std::endl;
            std::cout<< "Valor: R$ 350,00 por mes\n"<<std::endl;
            std::cout<< "Carga horaria: 1200 horas\n"<<std::endl;
            std::cout<< "Aulas: 3 dias por semana\n"<<std::endl;
            break;

        case 2:
            std::cout<< "Curso: Eletrotecnica\n"<<std::endl;
            std::cout<< "Valor: R$ 420,00 por mes\n"<<std::endl;
            std::cout<< "Carga horaria: 1400 horas\n"<<std::endl;
            std::cout<< "Aulas: 4 dias por semana\n"<<std::endl;
            break;

        case 3:
            std::cout<< "Curso: Design Grafico\n"<<std::endl;
            std::cout<< "Valor: R$ 300,00 por mes\n"<<std::endl;
            std::cout<< "Carga horaria: 1000 horas\n"<<std::endl;
            std::cout<< "Aulas: 2 dias por semana\n"<<std::endl;
            break;

        case 4:
           std:: cout<< "Curso: Enfermagem\n"<<std::endl;
            std::cout<< "Valor: R$ 500,00 por mes\n"<<std::endl;
            std::cout<< "Carga horaria: 1800 horas\n"<<std::endl;
            std::cout<< "Aulas: 5 dias por semana\n"<<std::endl;
            break;

        case 5:
            std::cout<< "Curso: Administracao\n";
            std::cout<< "Valor: R$ 280,00 por mes\n"<<std::endl;
            std::cout<< "Carga horaria: 900 horas\n"<<std::endl;
            std::cout<< "Aulas: 2 dias por semana\n"<<std::endl;
            break;

        default:
            std::cout << "Curso invalido.\n"<<std::endl;
    }
}

int main() {

    string nome;
    string cpf;
    string email;

    int idade;
    int curso;
    int opcao;

    bool sistema = true;

    while(sistema) {

        std::cout<< "=========================================\n"<<std::endl;
        std::cout<< "      BEM-VINDO AO SENAC REACT\n"<<std::endl;
        std::cout<< "=========================================\n"<<std::endl;

        // NOME
        std::cout<< "\nDigite seu nome completo: "<<std::endl;
        std::getline(cin, nome);

        // IDADE
        std::cout<< "\nDigite sua idade: "<<std::endl;
        std::cin>> idade;
        std::cin.ignore();

        // CPF
        std::cout<< "\nDigite seu CPF: "<<std::endl;
        std::getline(cin, cpf);

        // EMAIL
        std::cout<< "\nDigite seu e-mail: "<<std::endl;
        std::getline(cin, email);

        bool escolherCurso = true;

        while(escolherCurso) {

            mostrarCursos();

            std::cout<< "\nEscolha o numero do curso: "<<std::endl;
            std::cin>> curso;

            if(curso == 0) {
                cout << "\nVoltando ao inicio...\n\n"<<std::endl;
                cin.ignore();
                break;
            }

            apresentarCurso(curso);

            std::cout<< "\nDeseja confirmar esse curso?\n"<<std::endl;
            std::cout<< "1 - Sim\n"<<std::endl;
            std::cout<< "2 - Escolher outro curso\n"<<std::endl;
            std::cout<< "0 - Voltar ao cadastro\n"<<std::endl;
            std::cout<< "Opcao: "<<std::endl;
            std::cin>> opcao;

            if(opcao == 1) {

                std::cout<< "\n=========================================\n"<<std::endl;
                std::cout<< "        CADASTRO REALIZADO!\n"<<std::endl;
                std::cout<< "=========================================\n"<<std::endl;

                std::cout<< "Nome: " << nome <<std::endl;
                std::cout<< "Idade: " << idade <<std::endl;
                std::cout<< "CPF: " << cpf <<std::endl;
                std::cout<< "E-mail: " << email <<std::endl;

                std::cout << "\nMatricula concluida com sucesso!\n"<<std::endl;

                sistema = false;
                escolherCurso = false;
            }
            else if(opcao == 2) {
                std::cout<< "\nEscolha outro curso.\n"<<std::endl;
            }
            else if(opcao == 0) {
                std::cout<< "\nVoltando ao cadastro...\n\n"<<std::endl;
                std::cin.ignore();
                escolherCurso = false;
            }
            else {
                std::cout<< "\nOpcao invalida.\n"<<std::endl;
            }
        }
    }

    return 0;
}
   