#ifndef ENTIDADES_HPP_INCLUDED
#define ENTIDADES_HPP_INCLUDED

#include "../dominios/dominios.hpp"
#include <string>

using namespace std;

///Classe Pessoa - base das classes Gerente e Hospede.
///
///Utiliza das classes Nome e Email, pois ambos serao caracteristicas necessarias tanto para Gerente quanto para Hospede.
class Pessoa {
protected:
    Nome nome;
    Email email;

public:
    Pessoa() = default;

    ///Metodo construtor com 2 parametros
    ///@param nome - Variavel do tipo const Nome&
    ///@param email - Variavel do tipo const Email&
    Pessoa(const Nome& nome, const Email& email)
        : nome(nome), email(email) {}

    ///Funcao do tipo Nome que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Nome getNome() const { return nome; }
    ///Funcao do tipo Email que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Email getEmail() const { return email; }

    ///Metodo que define o valor do parametro nome
    ///@param nome - Variavel do tipo const Nome&
    void setNome(const Nome &nome) { this->nome = nome; }
    ///Metodo que define o valor do parametro email
    ///@param email - Variavel do tipo const Email&
    void setEmail(const Email &email) { this->email = email; }
};

///Classe Gerente - filha da classe Pessoa.
///
///Aproveita a estrutura da classe Pessoa e tambem utiliza as classes Ramal e Senha, caracteristicas exclusivas do tipo de pessoa Gerente.
class Gerente : public Pessoa {
    Ramal ramal;
    Senha senha;

public:
    Gerente() = default;

    ///Metodo construtor com 4 parametros
    ///@param nome - Variavel do tipo const Nome&
    ///@param email - Variavel do tipo const Email&
    ///@param ramal - Variavel do tipo const Ramal&
    ///@param senha - Variavel do tipo const Senha&
    Gerente(const Nome& nome, const Email& email,
            const Ramal& ramal, const Senha& senha)
        : Pessoa(nome, email), ramal(ramal), senha(senha) {}

   ///Funcao do tipo Ramal que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Ramal getRamal() const { return ramal; }
   ///Funcao do tipo Senha que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Senha getSenha() const { return senha; }

    ///Metodo que define o valor do parametro ramal
    ///@param ramal - Variavel do tipo const Ramal&
    void setRamal(const Ramal &ramal) { this->ramal = ramal; }
    ///Metodo que define o valor do parametro senha
    ///@param senha - Variavel do tipo const Senha&
    void setSenha(const Senha &senha) { this->senha = senha; }
};

///Classe Hospede - filha da classe Pessoa.
///
///Aproveita a estrutura da classe Pessoa e tambem utiliza as classes Endereco e Cartao, caracteristicas exclusivas do tipo de pessoa Hospede.
class Hospede : public Pessoa {
private:
    Endereco endereco;
    Cartao cartao;

public:
    Hospede() = default;

    ///Metodo construtor com 4 parametros
    ///@param nome - Variavel do tipo const Nome&
    ///@param email - Variavel do tipo const Email&
    ///@param endereco - Variavel do tipo const Endereco&
    ///@param cartao - Variavel do tipo const Cartao&
    Hospede(const Nome &nome, const Email &email,
            const Endereco &endereco, const Cartao &cartao)
        : Pessoa(nome, email), endereco(endereco), cartao(cartao) {}

   ///Funcao do tipo Endereco que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Endereco getEndereco() const { return endereco; }
   ///Funcao do tipo Cartao que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Cartao getCartao() const { return cartao; }

    ///Metodo que define o valor do parametro endereco
    ///@param endereco - Variavel do tipo const Endereco&
    void setEndereco(const Endereco &endereco) { this->endereco = endereco; }
    ///Metodo que define o valor do parametro cartao
    ///@param cartao - Variavel do tipo const Cartao&
    void setCartao(const Cartao &cartao) { this->cartao = cartao; }
};

///Utiliza das classes Numero, Capacidade, Dinheiro e Ramal, que serao caracteristicas necessarias para definir um quarto.
class Quarto {
private:
    Numero numero;
    Capacidade capacidade;
    Dinheiro diaria;
    Ramal ramal;

public:
    Quarto() = default;

    ///Metodo construtor com 4 parametros
    ///@param numero - Variavel do tipo const Numero&
    ///@param capacidade - Variavel do tipo const Capacidade&
    ///@param dinheiro - Variavel do tipo const Dinheiro&
    ///@param ramal - Variavel do tipo const Ramal&
    Quarto(const Numero &numero, const Capacidade &capacidade,
           const Dinheiro &diaria, const Ramal &ramal)
        : numero(numero), capacidade(capacidade), diaria(diaria), ramal(ramal) {}

   ///Funcao do tipo Numero que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Numero getNumero() const { return numero; }
   ///Funcao do tipo Capacidade que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Capacidade getCapacidade() const { return capacidade; }
   ///Funcao do tipo Dinheiro que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Dinheiro getDiaria() const { return diaria; }
   ///Funcao do tipo Ramal que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Ramal getRamal() const { return ramal; }

    ///Metodo que define o valor do parametro numero
    ///@param numero - Variavel do tipo const Numero&
    void setNumero(const Numero &numero) { this->numero = numero; }
    ///Metodo que define o valor do parametro capacidade
    ///@param capacidade - Variavel do tipo const Capacidade&
    void setCapacidade(const Capacidade &capacidade) { this->capacidade = capacidade; }
    ///Metodo que define o valor do parametro diaria
    ///@param diaria - Variavel do tipo const Dinheiro&
    void setDiaria(const Dinheiro &diaria) { this->diaria = diaria; }
    ///Metodo que define o valor do parametro ramal
    ///@param ramal - Variavel do tipo const Ramal&
    void setRamal(const Ramal &ramal) { this->ramal = ramal; }
};

///Utiliza das classes Nome, Endereco, Telefone e Codigo, que serao caracteristicas necessarias para definir um hotel.
class Hotel {
    Nome nome;
    Endereco endereco;
    Telefone telefone;
    Codigo codigo;

public:
    Hotel() = default;

    ///Metodo construtor com 4 parametros
    ///@param nome - Variavel do tipo const Nome&
    ///@param endereco - Variavel do tipo const Endereco&
    ///@param telefone - Variavel do tipo const Telefone&
    ///@param codigo - Variavel do tipo const Codigo&
    Hotel(const Nome &nome, const Endereco &endereco,
          const Telefone &telefone, const Codigo &codigo)
        : nome(nome), endereco(endereco), telefone(telefone), codigo(codigo) {}

    ///Metodo que define o valor do parametro nome
    ///@param nome - Variavel do tipo const Nome&
    void setNome(const Nome &nome) { this->nome = nome; }

   ///Funcao do tipo Nome que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Nome getNome() const { return nome; }

    ///Metodo que define o valor do parametro endereco
    ///@param endereco - Variavel do tipo const Endereco&
    void setEndereco(const Endereco &endereco) { this->endereco = endereco; }

   ///Funcao do tipo Endereco que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Endereco getEndereco() const { return endereco; }

    ///Metodo que define o valor do parametro telefone
    ///@param telefone - Variavel do tipo const Telefone&
    void setTelefone(const Telefone &telefone) { this->telefone = telefone; }

   ///Funcao do tipo Telefone que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Telefone getTelefone() const { return telefone; }

    ///Metodo que define o valor do parametro codigo
    ///@param codigo - Variavel do tipo const Codigo&
    void setCodigo(const Codigo &codigo) { this->codigo = codigo; }

   ///Funcao do tipo Codigo que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Codigo getCodigo() const { return codigo; }
};

///Utiliza das classes Data, Dinheiro e Codigo, que serao caracteristicas necessarias para definir uma reserva.
class Reserva {
private:
    Data chegada;
    Data partida;
    Dinheiro valor;
    Codigo codigo;

public:
    Reserva() = default;

    ///Metodo construtor com 4 parametros
    ///@param chegada - Variavel do tipo const Data&
    ///@param partida - Variavel do tipo const Data&
    ///@param valor - Variavel do tipo const Dinheiro&
    ///@param codigo - Variavel do tipo const Codigo&
    Reserva(const Data &chegada, const Data &partida,
            const Dinheiro &valor, const Codigo &codigo)
        : chegada(chegada), partida(partida), valor(valor), codigo(codigo) {}

   ///Funcao do tipo Data que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Data getChegada() const { return chegada; }
   ///Funcao do tipo Data que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Data getPartida() const { return partida; }
   ///Funcao do tipo Dinheiro que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Dinheiro getValor() const { return valor; }
   ///Funcao do tipo Codigo que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    Codigo getCodigo() const { return codigo; }

    ///Metodo que define o valor do parametro chegada
    ///@param chegada - Variavel do tipo const Data&
    void setChegada(const Data &chegada) { this->chegada = chegada; }
    ///Metodo que define o valor do parametro partida
    ///@param partida - Variavel do tipo const Data&
    void setPartida(const Data &partida) { this->partida = partida; }
    ///Metodo que define o valor do parametro valor
    ///@param valor - Variavel do tipo const Dinheiro&
    void setValor(const Dinheiro &valor) { this->valor = valor; }
    ///Metodo que define o valor do parametro codigo
    ///@param codigo - Variavel do tipo const Codigo&
    void setCodigo(const Codigo &codigo) { this->codigo = codigo; }
};


#endif // ENTIDADES_HPP_INCLUDED
