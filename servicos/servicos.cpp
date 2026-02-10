#include "../entidades/entidades.hpp"
#include "servicos.hpp"
#include <iostream>

bool ServicoGerente::criarConta(const Gerente& g) {
    for (auto& existente : gerentes){
        if (existente.getEmail().getValor() == g.getEmail().getValor())
            return false;
        }
    gerentes.push_back(g);
    return true;
}

bool ServicoGerente::autenticar(const Email& email, const Senha& senha) {
    for (auto& g : gerentes){
        if (g.getEmail().getValor() == email.getValor() && g.getSenha().getValor() == senha.getValor()) {
            gerenteLogado = &g;
            return true;
        }
    }
    return false;
}

bool ServicoGerente::excluirConta(const Email& email) {
    for (auto it = gerentes.begin(); it != gerentes.end(); ++it) {
        if (it->getEmail().getValor() == email.getValor()) {
            gerentes.erase(it);
            return true;
        }
    }
    return false;
}

Gerente* ServicoGerente::getGerenteLogado() {
    return gerenteLogado;
}


void ServicoHotel::criarHotel(const Hotel& h) {
    hoteis.push_back(h);
}

void ServicoHotel::listar() const {
    for (const auto& h : hoteis){
        std::cout << "\n-----------------------------------\n";
        std::cout << "Hotel: " << h.getNome().getValor() << std::endl;
        std::cout << "Endereco: " << h.getEndereco().getValor() << std::endl;
        std::cout << "Telefone: " << h.getTelefone().getValor() << std::endl;
        std::cout << "Codigo: " << h.getCodigo().getValor() << std::endl;
    }
}

bool ServicoHotel::editar(const Codigo& codigo, const Hotel& novo) {
    for (auto& h : hoteis){
        if (h.getCodigo().getValor() == codigo.getValor()) {
            h = novo;
            return true;
        }
    }
    return false;
}

bool ServicoHotel::excluir(const Codigo& codigo) {
    for (auto it = hoteis.begin(); it != hoteis.end(); ++it){
        if (it->getCodigo().getValor() == codigo.getValor()) {
            hoteis.erase(it);
            return true;
        }
    }
    return false;
}

const std::vector<Hotel>& ServicoHotel::getHoteis() const {
    return hoteis;
}


void ServicoQuarto::criarQuarto(const Quarto& q) {
    quartos.push_back(q);
}

void ServicoQuarto::listar() const {
    for (const auto& q : quartos){
        std::cout << "\n-----------------------------------\n";
        std::cout << "Quarto " << q.getNumero().getValor() << " - Capacidade: " << q.getCapacidade().getValor() << std::endl;
        std::cout << "Diaria: " << q.getDiaria().getValor() << std::endl;
        std::cout << "Ramal: " << q.getRamal().getValor() << std::endl;
    }
}

bool ServicoQuarto::editar(const Numero& numero, const Quarto& novo) {
    for (auto& q : quartos)
        if (q.getNumero().getValor() == numero.getValor()) {
            q = novo;
            return true;
        }
    return false;
}

bool ServicoQuarto::excluir(const Numero& numero) {
    for (auto it = quartos.begin(); it != quartos.end(); ++it)
        if (it->getNumero().getValor() == numero.getValor()) {
            quartos.erase(it);
            return true;
        }
    return false;
}


void ServicoHospede::criarHospede(const Hospede& h) {
    hospedes.push_back(h);
}

void ServicoHospede::listar() const {
    for (const auto& h : hospedes){
        std::cout << "\n-----------------------------------\n";
        std::cout << "Hospede: " << h.getNome().getValor() << std::endl;
        std::cout << "Email: " << h.getEmail().getValor() << std::endl;
        std::cout << "Endereco: " << h.getEndereco().getValor() << std::endl;
        std::cout << "Cartao: " << h.getCartao().getValor() << std::endl;
    }
}

bool ServicoHospede::editar(const Endereco& endereco, const Hospede& novo) {
    for (auto& h : hospedes)
        if (h.getEndereco().getValor() == endereco.getValor()) {
            h = novo;
            return true;
        }
    return false;
}

bool ServicoHospede::excluir(const Endereco& endereco) {
    for (auto it = hospedes.begin(); it != hospedes.end(); ++it)
        if (it->getEndereco().getValor() == endereco.getValor()) {
            hospedes.erase(it);
            return true;
        }
    return false;
}


bool ServicoReserva::criarReserva(const Reserva& r) {
    for (const auto& existente : reservas)
        if (existente.getCodigo().getValor() == r.getCodigo().getValor())
            return false;
    reservas.push_back(r);
    return true;
}

void ServicoReserva::listar() const {
    for (const auto& r : reservas){
        std::cout << "\n-----------------------------------\n";
        std::cout << "Reserva: " << r.getCodigo().getValor() << std::endl;
        std::cout << "Data de chegada: " << r.getChegada().getValor() << std::endl;
        std::cout << "Data de partida: " << r.getPartida().getValor() << std::endl;
        std::cout << "Valor da diaria: " << r.getValor().getValor() << std::endl;
    }
}

bool ServicoReserva::editar(const Codigo& codigo, const Reserva& novo) {
    for (auto& r : reservas)
        if (r.getCodigo().getValor() == codigo.getValor()) {
            r = novo;
            return true;
        }
    return false;
}

bool ServicoReserva::excluir(const Codigo& codigo) {
    for (auto it = reservas.begin(); it != reservas.end(); ++it)
        if (it->getCodigo().getValor() == codigo.getValor()) {
            reservas.erase(it);
            return true;
        }
    return false;
}
