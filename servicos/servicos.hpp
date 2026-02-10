#ifndef SERVICOS_HPP_INCLUDED
#define SERVICOS_HPP_INCLUDED

#include "../entidades/entidades.hpp"
#include <vector>
#include "../InterfaceServicos/interfaceServicos.hpp"

using namespace std;

///Classe responsavel pelos servicos necessarios para a criacao de um Gerente.
class ServicoGerente {
private:
    std::vector<Gerente> gerentes;
    Gerente* gerenteLogado = nullptr;
public:
    ///Funcao do tipo bool que retorna true caso o gerente seja novo, adicionando-o ao vetor de gerentes. Caso o gerente ja exista, a funcao apenas retorna false.
    ///@param g - Variavel do tipo const Gerente&
    bool criarConta(const Gerente& g);
    ///Funcao do tipo bool que checa se o email e senha sao iguais ao de um gerente ja existente, retornando true. Caso contrario, retorna false.
    ///@param email - Variavel do tipo const Email&
    ///@param senha - Variavel do tipo const Senha&
    bool autenticar(const Email& email, const Senha& senha);
    ///Funcao do tipo bool que, a partir do email informado, retorna true e exclui o gerente desejado do vetor. Caso o email nao coincida, a funcao apenas retorna false.
    ///@param email - Variavel do tipo const Email&
    bool excluirConta(const Email& email);
    ///Funcao do tipo ponteiro de Gerente, que retorna o endereco de memoria do vetor de gerente que ja tenha sido anteriormente autenticado.
    Gerente* getGerenteLogado();
};

/// Classe filha da classe virtual ServicoIU dos tipos Codigo e Hotel.
///
/// Realiza os servicos: Criar, listar, editar e excluir hotel.
class ServicoHotel : public ServicoIU<Codigo, Hotel> {
private:
    std::vector<Hotel> hoteis;
public:
    ///Metodo responsavel pela criacao de um hotel, armazenando-o em um vetor do tipo Hotel.
    ///@param h - Variavel do tipo const Hotel&
    void criarHotel(const Hotel& h);
    ///Metodo que lista todos os hoteis que forem criados e armazenados no vetor.
    void listar() const override;
    ///Funcao do tipo bool que, ao verificar se o codigo do hotel informado coincide com o codigo do hotel a ser editado, retorna true e permite que o usuario altere os valores(com excecao do codigo) do hotel pelo novo hotel no parametro desta funcao.
    ///@param codigo - Variavel do tipo const Codigo&
    ///@param novo - Variavel do tipo const Hotel&
    bool editar(const Codigo& codigo, const Hotel& novo) override;
    ///Funcao do tipo bool que, a partir do codigo do hotel a ser excluido, retorna true caso este codigo de fato pertenca a algum hotel no vetor e o elimina.
    ///@param codigo - Variavel do tipo const Codigo&
    bool excluir(const Codigo& codigo) override;
    ///Funcao do tipo vetor de Hotel, que permite o acesso a um valor privado do tipo vetor desta classe por meio do retorno deste valor
    const std::vector<Hotel>& getHoteis() const;
};


/// Classe filha da classe virtual ServicoIU dos tipos Numero e Quarto.
///
/// Realiza os servicos: Criar, listar, editar e excluir quarto.
class ServicoQuarto : public ServicoIU<Numero, Quarto>{
private:
    std::vector<Quarto> quartos;
public:
    ///Metodo responsavel pela criacao de um quarto, armazenando-o em um vetor do tipo Quarto.
    ///@param q - Variavel do tipo const Quarto&
    void criarQuarto(const Quarto& q);
    ///Metodo que lista todos os quartos que forem criados e armazenados no vetor.
    void listar() const override;
    ///Funcao do tipo bool que, ao verificar se o numero do quarto informado coincide com o numero do quarto a ser editado, retorna true e permite que o usuario altere os valores(com excecao do numero) do quarto pelo novo quarto no parametro desta funcao.
    ///@param numero - Variavel do tipo const Numero&
    ///@param novo - Variavel do tipo const Quarto&
    bool editar(const Numero& numero, const Quarto& novo) override;
    ///Funcao do tipo bool que, a partir do numero do quarto a ser excluido, retorna true caso este numero de fato pertenca a algum quarto no vetor e o elimina.
    ///@param numero - Variavel do tipo const Numero&
    bool excluir(const Numero& numero) override;
};


/// Classe filha da classe virtual ServicoIU dos tipos Endereco e Hospede.
///
/// Realiza os servicos: Criar, listar, editar e excluir hospede.
class ServicoHospede : public ServicoIU<Endereco, Hospede>{
private:
    std::vector<Hospede> hospedes;
public:
    ///Metodo responsavel pela criacao de um hospede, armazenando-o em um vetor do tipo Hospede.
    ///@param h - Variavel do tipo const Hospede&
    void criarHospede(const Hospede& h);
    ///Metodo que lista todos os hospedes que forem criados e armazenados no vetor.
    void listar() const override;
    ///Funcao do tipo bool que, ao verificar se o endereco do hospede informado coincide com o endereco do hospede a ser editado, retorna true e permite que o usuario altere os valores(com excecao do endereco) do hospede pelo novo hospede no parametro desta funcao.
    ///@param endereco - Variavel do tipo const Endereco&
    ///@param novo - Variavel do tipo const Hospede&
    bool editar(const Endereco& endereco, const Hospede& novo) override;
    ///Funcao do tipo bool que, a partir do endereco do hospede a ser excluido, retorna true caso este endereco de fato pertenca a algum hospede no vetor e o elimina.
    ///@param endereco - Variavel do tipo const Endereco&
    bool excluir(const Endereco& endereco) override;
};


/// Classe filha da classe virtual ServicoIU dos tipos Codigo e Reserva.
///
/// Realiza os servicos: Criar, listar, editar e excluir reserva.
class ServicoReserva : public ServicoIU<Codigo, Reserva>{
private:
    std::vector<Reserva> reservas;
public:
    ///Metodo responsavel pela criacao de uma reserva, armazenando-a em um vetor do tipo Reserva.
    ///@param r - Variavel do tipo const Reserva&
    bool criarReserva(const Reserva& r);
    ///Metodo que lista todos as reservas que forem criadas e armazenadas no vetor.
    void listar() const override;
    ///Funcao do tipo bool que, ao verificar se o codigo da reserva informada coincide com o codigo da reserva a ser editada, retorna true e permite que o usuario altere os valores(com excecao do codigo) da reserva pela nova reserva no parametro desta funcao.
    ///@param codigo - Variavel do tipo const Codigo&
    ///@param novo - Variavel do tipo const Reserva&
    bool editar(const Codigo& codigo, const Reserva& novo) override;
    ///Funcao do tipo bool que, a partir do codigo da reserva a ser excluida, retorna true caso este codigo de fato pertenca a alguma reserva no vetor e o elimina.
    ///@param codigo - Variavel do tipo const Codigo&
    bool excluir(const Codigo& codigo) override;
};



#endif // SERVICOS_HPP_INCLUDED
