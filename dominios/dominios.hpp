#ifndef DOMINIOS_HPP_INCLUDED
#define DOMINIOS_HPP_INCLUDED

#include <string>
#include <stdexcept>
#include "../InterfaceDominios/interfaceDominios.hpp"

using namespace std;
/// Classe filha da classe virtual IUDominios2 do tipo int.
///
/// Determina a capacidade de visitantes em um quarto de hotel, podendo variar de quarto para quarto de 1 a 5 ocupantes.
class Capacidade : public IUDominios2<int> {
private:
    int valor;
    void validar(const int valor) override;
public:
    Capacidade() = default;
    ///Metodo construtor com 1 parametro do tipo const int
    ///@param valor - Variavel do tipo const int
    Capacidade(const int valor);
    ///Metodo que define o valor do parametro valor apos invocar o metodo virtual privado validar(verifica se o valor esta entre 1 a 5)
    ///@param valor - Variavel do tipo const int
    void setValor(const int valor);
    ///Funcao do tipo int que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    int getValor() const override;
};


/// Classe filha da classe virtual IUDominios2 do tipo string.
///
/// Determina o numero do cartao do hospede, que deve possuir 16 digitos e seguir o algortimo de Luhn.
class Cartao : public IUDominios2<string> {
private:
    string numero;
    void validar(const string numero) override;
public:
    Cartao() = default;
    ///Metodo construtor com 1 parametro do tipo const string
    ///@param numero - Variavel do tipo const string
    Cartao(const string numero);
    ///Metodo que define o valor do cartao do hospede, garantindo que ele possui 16 digitos e segue o algoritmo de Luhn atraves da invocacao do metodo virtual validar.
    ///@param numero - Variavel do tipo const string
    void setNumero(const string numero);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};


/// Classe filha da classe virtual IUDominios2 do tipo string.
///
/// Determina o codigo do hotel e da reserva, que deve possuir 10 digitos e ser composto por letras e/ou numeros.
class Codigo : public IUDominios2<string>  {
private:
    string valor;
    void validar(const string valor) override;
public:
    Codigo() = default;
    ///Metodo construtor com 1 parametro do tipo const string
    ///@param valor - Variavel do tipo const string
    Codigo(const string valor);
    ///Metodo que define o valor do parametro valor ao invocar o metodo virtual validar(verifica se valor possui 10 digitos e que possui apenas letras e numeros)
    ///@param valor - Variavel do tipo const string
    void setValor(const string valor);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};


/// Classe filha da classe virtual IUDominios2 do tipo string.
///
/// Determina a data de chegada e saida dos hospedes, considerando datas validas, anos bissextos e deve estar no intervalo dos anos 2000-2999.
class Data : public IUDominios2<string>  {
private:
    string valor;
    void validar(string valor) override;
public:
    Data()= default;
    ///Metodo construtor com 1 parametro do tipo const string
    ///@param valor - Variavel do tipo const string
    Data(const string valor);
    ///Metodo que define o valor do parametro valor ao invocar o metodo virtual validar(verifica: formato DIA-MES-ANO, data valida e valor do ANO entre 2000-2999)
    ///@param valor - Variavel do tipo const string
    void setValor(string valor);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};


/// Classe filha da classe virtual IUDominios2 do tipo float.
///
/// Determina o dinheiro gasto para a diaria e reserva no hotel.
class Dinheiro : public IUDominios2<float>  {
private:
    int valor;
    void validar(const float) override;
public:
    Dinheiro() = default;
    ///Metodo construtor com 1 parametro do tipo const float
    ///@param v - Variavel do tipo const float
    Dinheiro(const float v);
    ///Metodo que define o valor do parametro ao invocar o metodo virtual validar(verifica se o valor esta entre 0,01-1000000)
    ///@param valor - Variavel do tipo const float
    void setValor(const float);
    ///Funcao do tipo float que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    float getValor() const override;
};


/// Classe filha da classe virtual IUDominios do tipo string.
///
/// Determina o email pertencente ao gerente e aos hospedes do hotel.
class Email : public IUDominios<string> {
private:
    string endereco;
    void validar(const string&) override;
public:
    Email() = default;
    ///Metodo construtor com 1 parametro do tipo const string&
    ///@param e - Variavel do tipo const string&
    Email(const string& e);
    ///Metodo que define o valor do parametro apos a invocacao do metodo virtual validar(verifica: max de 319 caracteres; formato(nome@dominio); nao pode iniciar ou terminar com ponto ou hifen)
    ///@param valor - Variavel do tipo const string&
    void setEmail(const string&);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};


/// Classe filha da classe virtual IUDominios do tipo string.
///
/// Determina o endereco do hotel e do hospede que vier a se hospedar neste hotel.
class Endereco : public IUDominios<string> {
private:
    string texto;
    void validar(const string&) override;
public:
    Endereco() = default;
    ///Metodo construtor com 1 parametro do tipo const string&
    ///@param t - Variavel do tipo const string&
    Endereco(const string& t);
    ///Metodo que define o valor do parametro apos invocar o metodo virtual validar(verifica: tamanho de 5-30 caracteres; "," nao pode ser seguida por ela mesma ou "." e vice-versa; se houver um espaco em branco ele deve ser seguido por caractere; primeiro e ultimo caracteres nao podem ser espaco, virgula ou ponto)
    ///@param valor - Variavel do tipo const string&
    void setEndereco(const string&);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};


/// Classe concreta
///
/// Determina o nome do hotel, gerente e hospede.
class Nome {
private:
    std::string valor_;
public:
    Nome() = default;
    ///Metodo construtor com 1 parametro do tipo const string&
    ///@param valor - Variavel do tipo const string&
    Nome(const std::string &valor);
    ///Metodo que define o valor do parametro valor. Verifica: apenas letras (Aa-Za); tamanho de 5-20 letras; se houver um espaco em branco ele deve ser seguido por letra; ultimo caracter nao pode ser espaco em branco;
    ///@param valor - Variavel do tipo const string&
    void setValor(const std::string &valor);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    std::string getValor() const;
};


/// Classe filha da classe virtual IUDominios do tipo string.
///
/// Determina o numero do quarto do hotel.
class Numero : public IUDominios<string> {
private:
    string codigo;
    void validar(const string&) override;
public:
    Numero() = default;
    ///Metodo construtor com 1 parametro do tipo const string&
    ///@param n - Variavel do tipo const string&
    Numero(const string& n);
    ///Metodo que define o valor do parametro ao invocar o metodo virtual validar(verifica: numero esta entre o intervalo 001-999)
    ///@param valor - Variavel do tipo const string&
    void setNumero(const string&);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};


/// Classe filha da classe virtual IUDominios2 do tipo int.
///
/// Determina o ramal que o gerente venha a ser responsavel e o ramal do quarto.
class Ramal : public IUDominios2<int> {
private:
    int valor;
    void validar(const int) override;
public:
    Ramal() = default;
    ///Metodo construtor com 1 parametro do tipo const int
    ///@param r - Variavel do tipo const int
    Ramal(const int r);
    ///Metodo que define o valor do parametro ao invocar o metodo virtual validar(verifica: valor entre 00 a 50)
    ///@param valor - Variavel do tipo const int
    void setRamal(const int);
    ///Funcao do tipo int que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    int getValor() const override;
};


/// Classe filha da classe virtual IUDominios do tipo string.
///
/// Determina a senha do email do gerente.
class Senha : public IUDominios<string> {
private:
    string texto;
    void validar(const string&) override;
public:
    Senha() = default;
    ///Metodo construtor com 1 parametro do tipo const string&
    ///@param s - Variavel do tipo const string&
    Senha(const string& s);
    ///Metodo que define o valor do parametro apos invocar o metodo virtual validar(verifica: deve ter 5 caracteres; possuir apenas os caracteres especiais:"!, &, ", %, $, ?, #"; letra nao pode ser seguida por letra; digito nao pode ser seguido por digito; deve ter pelo menos: 1 letra minuscula e maiuscula, um digito e um caracter especial)
    ///@param valor - Variavel do tipo const string&
    void setSenha(const string&);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};


/// Classe filha da classe virtual IUDominios do tipo string.
///
/// Determina o numero de telefone do hotel e dos hospedes.
class Telefone : public IUDominios<string> {
private:
    string numero;
    void validar(const string&) override;
public:
    Telefone() = default;
    ///Metodo construtor com 1 parametro do tipo const string&
    ///@param t - Variavel do tipo const string&
    Telefone(const string& t);
    ///Metodo que define o valor do parametro ao invocar o metodo virtual validar(verifica: esta no formato +DDDDDDDDDDDDD, sendo D digito de 0-9)
    ///@param valor - Variavel do tipo const string&
    void setTelefone(const string&);
    ///Funcao do tipo string que permite o acesso a um valor privado desta classe por meio do retorno deste valor
    string getValor() const override;
};










/*
class Email {
private:
    string endereco;
    void validar(const string&);
public:
    Email() = default;
    Email(const string& e);
    void setEmail(const string&);
    string getValor() const;
};
*/
#endif // DOMINIOS_HPP_INCLUDED
