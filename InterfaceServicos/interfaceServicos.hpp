#ifndef INTERFACESERVICOS_HPP_INCLUDED
#define INTERFACESERVICOS_HPP_INCLUDED

///Classe virtual que agira como interface das demais classes de servico com excecao da classe ServicoGerente
///
///Possui 3 metodos virtuais puros publicos, que serao implementados pelas classes de servicos.
template <typename S, typename V>
class ServicoIU{
public:
    ///Metodo virtual puro que sera implementado com o objetivo de listar os objetos desejados no contexto
    virtual void listar() const=0;
    ///Funcao virtual pura do tipo bool que sera implementada com o objetivo de, atraves de um valor agindo como ID, editar determinado objeto desejado pelo usuario
    ///@param S - Tipo sera decidido na implementacao
    ///@param V - Tipo sera decidido na implementacao
    virtual bool editar(const S& valor, const V& ent)=0;
    ///Funcao virtual pura do tipo bool que sera implementada com o objetivo de, atraves de um valor agindo como ID, excluir determinado objeto desejado pelo usuario
    ///@param S - Tipo sera decidido na implementacao
    virtual bool excluir(const S& valor)=0;
};

#endif // INTERFACESERVICOS_HPP_INCLUDED
