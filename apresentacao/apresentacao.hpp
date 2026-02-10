#ifndef APRESENTACAO_HPP_INCLUDED
#define APRESENTACAO_HPP_INCLUDED

#include "../servicos/servicos.hpp"
#include "../InterfaceApresentacao/interfaceApresentacao.hpp"
#include <iostream>
#include <string>

using namespace std;

///Classe filha de IApresentacao
///
///Implementa os metodos herdados de sua interface, e origina o menu e as interacoes que serao feitas com o usuario durante a execucao do programa.
class Apresentacao : public IApresentacao{
private:
    ServicoGerente servGerente;
    ServicoHotel servHotel;
    ServicoQuarto servQuarto;
    ServicoHospede servHospede;
    ServicoReserva servReserva;
    void menuGerente() override;
    void menuPrincipal() override;
public:
    void iniciar() override;
};

#endif // APRESENTACAO_HPP_INCLUDED
