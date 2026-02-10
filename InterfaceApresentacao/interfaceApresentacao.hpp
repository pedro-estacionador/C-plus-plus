#ifndef INTERFACEAPRESENTACAO_HPP_INCLUDED
#define INTERFACEAPRESENTACAO_HPP_INCLUDED

///Classe virtual para a classe de apresentacao, responsavel pela possibilidade de interacao do usuario com o programa
///
///Possui metodos que serao a interface da classe Apresentacao, sendo eles menuGerente e menuPrincipal, ambos privados, e o metodo publico iniciar
class IApresentacao {
private:
    virtual void menuGerente()=0;
    virtual void menuPrincipal()=0;
public:
///Metodo virtual puro que inicia o programa chamando recursivamente as outras 2 classes privadas
    virtual void iniciar() = 0;
};

#endif // INTERFACEAPRESENTACAO_HPP_INCLUDED
