#include<iostream>
#include<string>
#include<windows.h>

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int opcao;

    std::string nome;

//Dando as boas vindas 
     
     std::cout<<"Bem-vindo(a) ao SENAC-RS! \n"<<std::endl;


//Coletando os dados do aluno 

    std::cout<<"Digite o seu nome: "<<std::endl;
    std::getline(std::cin, nome);
    
//Falando um pouco sobre o Senac
    
    std::cout<<"\n Seja bem-vindo(a), "<< nome <<"!🎉." "O Senac-RS é uma instituição de ensino reconhecida pela qualidade na educação profissional e tecnológica, atuando na formação de milhares de estudantes em diversas áreas do conhecimento. "
    "Com uma estrutura moderna, professores qualificados e metodologias voltadas à prática, a escola busca preparar seus alunos para os desafios do mercado de trabalho e para o desenvolvimento pessoal e profissional. "
    "Além do ensino em sala de aula, o Senac-RS incentiva a inovação, a criatividade, o empreendedorismo e o aprendizado contínuo, proporcionando um ambiente acolhedor e preparado para transformar conhecimento em oportunidades. "
    "Ao longo dos anos, o Senac-RS tornou-se referência em educação, contribuindo para a formação de profissionais capacitados e para o crescimento da comunidade onde atua.\n"<<std::endl;

//dando as opções de curso 

    std::cout<<"Qual curso você deseja fazer? \n"<<std::endl;

    switch(opcao){
    
    std::cout<<" 1 - Desenvolvimento de Sistemas (PRESSENCIAL)"<<std::endl;
    std::cout<<" 2 - Modelagem (PRESSENCIAL)"<<std::endl;
    std::cout<<" 3 - Enfermagem (PRESSENCIAL)"<<std::endl;            
    std::cout<<" 4 - Transações imobiliárias (EAD)"<<std::endl;
    std::cout<<" 5 - Segurança do trabalho (EAD)"<<std::endl;

}



    return 0;
}