/////////////////////////////////////////////////////////////
//Aluno(s): Pedro Henrique Figueira Santiago               //
//Matrícula(s): 242011999                                  //
//Turma: Técnicas de Programação 1 - Turma 1               //
/////////////////////////////////////////////////////////////
#include <iostream>
#include "entidades/entidades.hpp"
#include "dominios/dominios.hpp"
#include "apresentacao/apresentacao.hpp"
#include "servicos/servicos.hpp"

using namespace std;

int main(){
    Apresentacao app;
    app.iniciar();

/*
    try {
        cout << "===== Teste das ENTIDADES =====" << endl;

        // --- Pessoa / Gerente ---
        cout << "\n>>> Criando gerente..." << endl;
        Nome nomeGerente("Carlos Silva");
        Email emailGerente("carlos.silva@hotel.com");
        Ramal ramal(10);
        Senha senha("A1b!c");
        Gerente gerente(nomeGerente, emailGerente, ramal, senha);
        cout << "Gerente criado com sucesso: " << gerente.getNome().getValor() << endl;

        // --- Pessoa / Hospede ---
        cout << "\n>>> Criando hóspede..." << endl;
        Nome nomeHospede("Ana Maria");
        Email emailHospede("ana.maria@email.com");
        Endereco enderecoHospede("Rua das Flores, 123");
        Cartao cartaoHospede("4539976741512043");
        Hospede hospede(nomeHospede, emailHospede, enderecoHospede, cartaoHospede);
        cout << "Hóspede criado com sucesso: " << hospede.getNome().getValor() << endl;

        // --- Hotel ---
        cout << "\n>>> Criando hotel..." << endl;
        Nome nomeHotel("Hotel Paraiso");
        Endereco enderecoHotel("Av. Central, 456");
        Telefone telefoneHotel("+5511999999999");
        Codigo codigoHotel("A1B2C3D4E5");
        Hotel hotel(nomeHotel, enderecoHotel, telefoneHotel, codigoHotel);
        cout << "Hotel criado com sucesso: " << hotel.getNome().getValor() << endl;

        // --- Quarto ---
        cout << "\n>>> Criando quarto..." << endl;
        Numero numeroQuarto("999");
        Capacidade capacidade(4);
        Dinheiro diaria(250);
        Ramal ramalQuarto(15);
        Quarto quarto(numeroQuarto, capacidade, diaria, ramalQuarto);
        cout << "Quarto criado com sucesso: número " << quarto.getNumero().getNumero() << endl;

        // --- Reserva ---
        cout << "\n>>> Criando reserva..." << endl;
        Data chegada("10-JAN-2025");
        Data partida("30-JAN-2025");
        Dinheiro valor(1250);
        Codigo codigoReserva("RES123AB45");
        Reserva reserva(chegada, partida, valor, codigoReserva);
        cout << "Reserva criada com sucesso!" << endl;

        cout << "\n===== Todos os objetos foram criados e validados =====" << endl;

    } catch (invalid_argument &e) {
        cerr << "Erro: " << e.what() << endl;
    }
*/
    return 0;
}
