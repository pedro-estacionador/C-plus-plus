#include "../entidades/entidades.hpp"
#include "../servicos/servicos.hpp"
#include "apresentacao.hpp"
#include <iostream>
#include <limits>
#include <cstdlib>

void Apresentacao::menuGerente() {
    int opcao;
    do {
        std::cout << "\n=== MENU GERENTE ===\n";
        std::cout << "1 - Criar hotel\n";
        std::cout << "2 - Editar hotel\n";
        std::cout << "3 - Excluir hotel\n";
        std::cout << "4 - Criar quarto\n";
        std::cout << "5 - Editar quarto\n";
        std::cout << "6 - Excluir quarto\n";
        std::cout << "7 - Criar hospede\n";
        std::cout << "8 - Editar hospede\n";
        std::cout << "9 - Excluir hospede\n";
        std::cout << "10 - Criar reserva\n";
        std::cout << "11 - Editar reserva\n";
        std::cout << "12 - Excluir reserva\n";
        std::cout << "13. Listar hoteis\n";
        std::cout << "14. Listar quartos\n";
        std::cout << "15. Listar hospedes\n";
        std::cout << "16. Listar reservas\n";
        std::cout << "0. Sair\nEscolha: ";
        std::cin >> opcao;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        system("cls");

        switch(opcao){
            case 1:{
                    std::string endereco, codigo, telefone, nome;
                    std::cout << "Endereco: ";
                    std::getline(std::cin >> std::ws, endereco);

                    std::cout << "Codigo: ";
                    std::getline(std::cin >> std::ws, codigo);

                    std::cout << "Nome: ";
                    std::getline(std::cin >> std::ws, nome);

                    std::cout << "Telefone: ";
                    std::getline(std::cin >> std::ws, telefone);

                    Endereco enderecoH(endereco);
                    Codigo codigoH(codigo);
                    Telefone telefoneH(telefone);
                    Nome nomeH(nome);
                    Hotel h(nomeH, enderecoH, telefoneH, codigoH);
                    servHotel.criarHotel(h);
                break;
            }

            case 2:{
                    std::string edit_codigo;
                    std::cout << "Insira o codigo do hotel a ser editado: ";
                    std::getline(std::cin >> std::ws, edit_codigo);
                    Codigo e_codigoH(edit_codigo);

                    std::string novo_endereco, novo_telefone, novo_nome;
                    std::cout << "Endereco: ";
                    std::getline(std::cin >> std::ws, novo_endereco);

                    std::cout << "Nome: ";
                    std::getline(std::cin >> std::ws, novo_nome);

                    std::cout << "Telefone: ";
                    std::getline(std::cin >> std::ws, novo_telefone);

                    Endereco novo_enderecoH(novo_endereco);
                    Telefone novo_telefoneH(novo_telefone);
                    Nome novo_nomeH(novo_nome);
                    Hotel novo_h(novo_nomeH, novo_enderecoH, novo_telefoneH, e_codigoH);
                    servHotel.editar(e_codigoH, novo_h);
                break;
            }

            case 3:{
                    std::string exc_codigo;
                    std::cout << "Insira o codigo do hotel a ser excluido: ";
                    std::getline(std::cin >> std::ws, exc_codigo);
                    Codigo exc_codigoH(exc_codigo);
                    servHotel.excluir(exc_codigoH);
                break;
            }

            case 4:{
                    std::string numero;
                    float dinheiro;
                    int ramal, capacidade;
                    std::cout << "Numero: ";
                    std::getline(std::cin >> std::ws, numero);

                    std::cout << "Capacidade: "; std::cin >> capacidade;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    std::cout << "Dinheiro: "; std::cin >> dinheiro;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    std::cout << "Ramal: "; std::cin >> ramal;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    Numero numeroQ(numero);
                    Capacidade capacidadeQ(capacidade);
                    Dinheiro dinheiroQ(dinheiro);
                    Ramal ramalQ(ramal);
                    Quarto q(numeroQ, capacidadeQ, dinheiroQ, ramalQ);
                    servQuarto.criarQuarto(q);
                break;
            }

            case 5:{
                    std::string edit_numero;
                    std::cout << "Insira o numero do quarto a ser editado: ";
                    std::getline(std::cin >> std::ws, edit_numero);
                    Numero e_numeroQ(edit_numero);

                    float novo_dinheiro;
                    int novo_capacidade, novo_ramal;

                    std::cout << "Capacidade: "; std::cin >> novo_capacidade;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    std::cout << "Dinheiro: "; std::cin >> novo_dinheiro;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    std::cout << "Ramal: "; std::cin >> novo_ramal;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    Capacidade novo_capacidadeQ(novo_capacidade);
                    Dinheiro novo_dinheiroQ(novo_dinheiro);
                    Ramal novo_ramalQ(novo_ramal);
                    Quarto novo_q(e_numeroQ, novo_capacidadeQ, novo_dinheiroQ, novo_ramalQ);
                    servQuarto.editar(e_numeroQ, novo_q);
                break;
            }

            case 6:{
                    std::string exc_numero;
                    std::cout << "Insira o numero do quarto a ser excluido: ";
                    std::getline(std::cin >> std::ws, exc_numero);
                    Numero exc_numeroQ(exc_numero);
                    servQuarto.excluir(exc_numeroQ);
                break;
            }

            case 7:{
                    std::string nome, email, endereco, cartao;
                    std::cout << "Nome: ";
                    std::getline(std::cin >> std::ws, nome);

                    std::cout << "Email: ";
                    std::getline(std::cin >> std::ws, email);

                    std::cout << "Endereco: ";
                    std::getline(std::cin >> std::ws, endereco);

                    std::cout << "Cartao: ";
                    std::getline(std::cin >> std::ws, cartao);

                    Endereco enderecoHo(endereco);
                    Email emailHo(email);
                    Cartao cartaoHo(cartao);
                    Nome nomeHo(nome);
                    Hospede ho(nomeHo, emailHo, enderecoHo, cartaoHo);
                    servHospede.criarHospede(ho);
                break;
            }

            case 8:{
                    std::string edit_endereco;
                    std::cout << "Insira o endereco do hospede a ser editado: ";
                    std::getline(std::cin >> std::ws, edit_endereco);
                    Endereco e_enderecoHo(edit_endereco);

                    std::string novo_email, novo_cartao, novo_nome;
                    std::cout << "Nome: ";
                    std::getline(std::cin >> std::ws, novo_nome);

                    std::cout << "Email: ";
                    std::getline(std::cin >> std::ws, novo_email);

                    std::cout << "Cartao: ";
                    std::getline(std::cin >> std::ws, novo_cartao);

                    Nome novo_nomeHo(novo_nome);
                    Email novo_emailHo(novo_email);
                    Cartao novo_cartaoHo(novo_cartao);
                    Hospede novo_ho(novo_nomeHo, novo_emailHo, e_enderecoHo, novo_cartaoHo);
                    servHospede.editar(e_enderecoHo, novo_ho);
                break;
            }

            case 9:{
                    std::string exc_endereco;
                    std::cout << "Insira o endereco do hospede a ser excluido: ";
                    std::getline(std::cin >> std::ws, exc_endereco);
                    Endereco exc_enderecoHo(exc_endereco);
                    servHospede.excluir(exc_enderecoHo);
                break;
            }

            case 10:{
                    std::string data_che, data_par, codigo;
                    float dinheiro;
                    std::cout << "Data de chegada: ";
                    std::getline(std::cin >> std::ws, data_che);

                    std::cout << "Data de partida: ";
                    std::getline(std::cin >> std::ws, data_par);

                    std::cout << "Dinheiro: "; std::cin >> dinheiro;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    std::cout << "Codigo: ";
                    std::getline(std::cin >> std::ws, codigo);

                    Data chegadaR(data_che);
                    Data partidaR(data_par);
                    Dinheiro dinheiroR(dinheiro);
                    Codigo codigoR(codigo);
                    Reserva r(chegadaR, partidaR, dinheiroR, codigoR);
                    servReserva.criarReserva(r);
                break;
            }

            case 11:{
                    std::string edit_codigo;
                    std::cout << "Insira o codigo da reserva a ser editada: ";
                    std::getline(std::cin >> std::ws, edit_codigo);
                    Codigo e_codigoR(edit_codigo);

                    std::string novo_data_che, novo_data_par;
                    float novo_dinheiro;

                    std::cout << "Data de chegada: ";
                    std::getline(std::cin >> std::ws, novo_data_che);

                    std::cout << "Data de partida: ";
                    std::getline(std::cin >> std::ws, novo_data_par);

                    std::cout << "Dinheiro: "; std::cin >> novo_dinheiro;
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    Data novo_data_cheR(novo_data_che);
                    Data novo_data_parR(novo_data_par);
                    Dinheiro novo_dinheiroR(novo_dinheiro);
                    Reserva novo_r(novo_data_cheR, novo_data_parR, novo_dinheiroR, e_codigoR);
                    servReserva.editar(e_codigoR, novo_r);
                break;
            }

            case 12:{
                    std::string exc_codigo;
                    std::cout << "Insira o codigo da reserva a ser excluida: ";
                    std::getline(std::cin >> std::ws, exc_codigo);
                    Codigo exc_codigoR(exc_codigo);
                    servReserva.excluir(exc_codigoR);
                break;
            }

            case 13:{
                    servHotel.listar();
                break;
            }

            case 14:{
                    servQuarto.listar();
                break;
            }

            case 15:{
                    servHospede.listar();
                break;
            }

            case 16:{
                    servReserva.listar();
                break;
            }


            case 0:
                break;
            default:
                    std::cout << "Opcao invalida.\n";
                break;
        }
    } while (opcao != 0);
}

void Apresentacao::menuPrincipal() {
    int opcao;
    do {
        std::cout << "\n=== SISTEMA HOTEL ===\n"
                  << "1. Criar conta gerente\n"
                  << "2. Login gerente\n"
                  << "3. Excluir gerente\n"
                  << "0. Sair\nEscolha: ";
        std::cin >> opcao;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        system("cls");

        if (opcao == 1) {
            std::string email, senha, nome;
            int ramal;
            std::cout << "Email: ";
            std::getline(std::cin >> std::ws, email);

            std::cout << "Senha: ";
            std::getline(std::cin >> std::ws, senha);

            std::cout << "Nome: ";
            std::getline(std::cin >> std::ws, nome);

            std::cout << "Ramal: "; std::cin >> ramal;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            Email emailG(email);
            Senha senhaG(senha);
            Nome nomeG(nome);
            Ramal ramalG(ramal);
            Gerente g(nomeG, emailG, ramalG, senhaG);
            if (servGerente.criarConta(g))
                std::cout << "Conta criada com sucesso!\n";
            else
                std::cout << "Erro: email ja cadastrado.\n";
        }
        else if (opcao == 2) {
            std::string email, senha;
            std::cout << "Email: ";
             std::getline(std::cin >> std::ws, email);
            std::cout << "Senha: ";
            std::getline(std::cin >> std::ws, senha);
            system("cls");

            if (servGerente.autenticar(Email(email), Senha(senha))) {
                std::cout << "Autenticado com sucesso!\n";
                menuGerente();
            } else {
                std::cout << "Falha na autenticacao.\n";
            }
        }
            else if(opcao==3){
            std::string email;
            std::cout << "Email da conta a excluir: ";
            std::cin >> email;
        if (servGerente.excluirConta(Email(email)))
                std::cout << "Conta excluida com sucesso.\n";
            else
                std::cout << "Conta nao encontrada.\n";
            }
    } while (opcao != 0);
}

void Apresentacao::iniciar() {
    menuPrincipal();
}

