#ifndef INTERFACEDOMINIOS_HPP_INCLUDED
#define INTERFACEDOMINIOS_HPP_INCLUDED

///Classe virtual para as classes cuja variavel esta do tipo "const tipo&"
///
///Possui 2 metodos virtuais puros "validar"(privado) e "getValor", cujo objetivo esta em determinar esta estrutura para as demais classes agindo como uma interface
template <typename T>
class IUDominios{
private:
    virtual void validar(const T& valor)=0;
public:
///Metodo virtual puro que sera definido nas classes filhas.
     virtual T getValor() const=0;
};

///Classe virtual para as classes cuja variavel esta do tipo "const tipo"
///
///Possui 2 metodos virtuais puros "validar"(privado) e "getValor", cujo objetivo esta em determinar esta estrutura para as demais classes
template <typename S>
class IUDominios2{
private:
    virtual void validar(const S valor)=0;
public:
///Metodo virtual puro que sera definido nas classes filhas.
     virtual S getValor() const=0;
};

#endif // INTERFACEDOMINIOS_HPP_INCLUDED
