#include "dominios.hpp"
#include <regex>
#include <cctype>


Capacidade::Capacidade(const int valor) { setValor(valor); }

void Capacidade::validar(const int valor) {
    if (valor < 1 || valor > 4) {
        throw invalid_argument("Capacidade invalida. Deve ser 1, 2, 3 ou 4.");
    }
}

void Capacidade::setValor(const int valor) {
    validar(valor);
    this->valor = valor;
}

int Capacidade::getValor() const {
    return valor;
}

Cartao::Cartao(const string numero) { setNumero(numero); }

void Cartao::validar(const string numero) {
    if (numero.size() != 16)
        throw invalid_argument("Cartao deve ter 16 digitos.");

    for (char c : numero)
        if (!isdigit(c))
            throw invalid_argument("Cartao deve conter apenas digitos.");

    int soma = 0;
    bool alterna = false;
    for (int i = numero.size() - 1; i >= 0; i--) {
        int n = numero[i] - '0';
        if (alterna) {
            n *= 2;
            if (n > 9) n -= 9;
        }
        soma += n;
        alterna = !alterna;
    }
    if (soma % 10 != 0)
        throw invalid_argument("Cartao inválido (falha no algoritmo de Luhn).");
}

void Cartao::setNumero(const string numero) {
    validar(numero);
    this->numero = numero;
}

string Cartao::getValor() const { return numero; }

Codigo::Codigo(const string valor) { setValor(valor); }

void Codigo::validar(const string valor) {
    if (valor.size() != 10)
        throw invalid_argument("Codigo deve ter 10 caracteres.");
    for (char c : valor)
        if (!isalnum(c))
            throw invalid_argument("Codigo deve conter apenas letras ou digitos.");
}

void Codigo::setValor(const string valor) {
    validar(valor);
    this->valor = valor;
}
string Codigo::getValor() const { return valor; }



Data::Data(const string valor) { setValor(valor); }

void Data::validar(const string valor) {
    regex formato(R"(^([0-2]?[0-9]|3[0-1])-(JAN|FEV|MAR|ABR|MAI|JUN|JUL|AGO|SET|OUT|NOV|DEZ)-([0-9]{4})$)");
    smatch match;
    if (!regex_match(valor, match, formato))
        throw invalid_argument("Formato de data invalido (use dia(1-31)-MES-ano).");

    int dia = stoi(match[1]);
    string mesStr = match[2];
    int ano = stoi(match[3]);
    int mes;
    if      (mesStr == "JAN") mes = 1;
    else if (mesStr == "FEV") mes = 2;
    else if (mesStr == "MAR") mes = 3;
    else if (mesStr == "ABR") mes = 4;
    else if (mesStr == "MAI") mes = 5;
    else if (mesStr == "JUN") mes = 6;
    else if (mesStr == "JUL") mes = 7;
    else if (mesStr == "AGO") mes = 8;
    else if (mesStr == "SET") mes = 9;
    else if (mesStr == "OUT") mes = 10;
    else if (mesStr == "NOV") mes = 11;
    else if (mesStr == "DEZ") mes = 12;
    else throw invalid_argument("Mes invalido.");

    if (ano < 2000 || ano > 2999)
        throw invalid_argument("Ano deve estar entre 2000 e 2999.");

    bool bissexto = (ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0);

    int diasNoMes[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
    if (bissexto) diasNoMes[2] = 29;

    if (dia < 1 || dia > diasNoMes[mes])
        throw invalid_argument("Dia invalido para o mes/ano informado.");
}

void Data::setValor(const string valor) {
    validar(valor);
    this->valor = valor;
}

string Data::getValor() const { return valor; }


Dinheiro::Dinheiro(const float v){ setValor(v); }

void Dinheiro::validar(const float valorf) {
    if (valorf < 0.0099 || valorf > 1000000.00)
        throw invalid_argument("Valor fora do intervalo permitido (0.01 - 1.000.000,00).");
}

void Dinheiro::setValor(const float valorReais) {
    validar(valorReais);
    valor = static_cast<int>(valorReais * 100);
}

float Dinheiro::getValor() const {
    return valor / 100.0;
}


Email::Email(const string& e) { setEmail(e); }

void Email::validar(const string& e) {
    regex padrao(R"(^[A-Za-z0-9](\.?[A-Za-z0-9_-]+)*@[A-Za-z0-9-]+(\.[A-Za-z0-9-]+)*\.[A-Za-z]{2,}$)");
    if (!regex_match(e, padrao) || e.size() > 320)
        throw invalid_argument("Email invalido.");
}

void Email::setEmail(const string& e) {
    validar(e);
    endereco = e;
}

string Email::getValor() const {
    return endereco;
}


Endereco::Endereco(const string& t){ setEndereco(t); }

void Endereco::validar(const string& texto) {
    if (texto.size() < 5 || texto.size() > 30)
        throw invalid_argument("Endereco deve ter entre 5 e 30 caracteres.");

    for (size_t i = 0; i < texto.size(); i++) {
        char c = texto[i];
        if (!(isalnum(c) || c == ',' || c == '.' || c == ' '))
            throw invalid_argument("Endereco contem caractere invalido.");

        if ((c == ',' || c == '.') && (i + 1 < texto.size()) && (texto[i + 1] == ',' || texto[i + 1] == '.'))
            throw invalid_argument("Endereco nao pode ter pontuacao dupla.");
    }

    if (isspace(texto.front()) || isspace(texto.back()))
        throw invalid_argument("Endereco nao pode comecar ou terminar com espaco.");
}

void Endereco::setEndereco(const string& t) {
    validar(t);
    texto = t;
}

string Endereco::getValor() const {
    return texto;
}

Nome::Nome(const std::string &valor) { setValor(valor); }

static std::string trim(const std::string &s) {
    size_t start = 0;
    while (start < s.size() && std::isspace(static_cast<unsigned char>(s[start]))) ++start;
    size_t end = s.size();
    while (end > start && std::isspace(static_cast<unsigned char>(s[end-1]))) --end;
    return s.substr(start, end-start);
}

void Nome::setValor(const std::string &valor) {
    std::string v = trim(valor);
    if (v.size() < 5 || v.size() > 20) {
        throw std::invalid_argument("Nome deve ter entre 5 e 20 caracteres");
    }
    for (char c : v) {
        if (!(std::isalpha(static_cast<unsigned char>(c)) || std::isspace(static_cast<unsigned char>(c)))) {
            throw std::invalid_argument("Nome contem caractere invalido (apenas letras e espacos permitidos)");
        }
    }
    valor_ = v;
}

std::string Nome::getValor() const {
    return valor_;
}

Numero::Numero(const string& n){ setNumero(n); }

void Numero::validar(const string& num) {
    regex padrao(R"(0*[1-9][0-9]{0,2})");
    if (!regex_match(num, padrao))
        throw invalid_argument("Numero deve estar entre 001 e 999.");
}

void Numero::setNumero(const string& n) {
    validar(n);
    codigo = n;
}

string Numero::getValor() const {
    return codigo;
}


Ramal::Ramal(const int r){ setRamal(r); }

void Ramal::validar(const int r) {
    if (r < 0 || r > 50)
        throw invalid_argument("Ramal deve estar entre 0 e 50.");
}

void Ramal::setRamal(const int r) {
    validar(r);
    valor = r;
}

int Ramal::getValor() const {
    return valor;
}


Senha::Senha(const string& s){ setSenha(s); }

void Senha::validar(const string& s) {
    if (s.size() != 5)
        throw invalid_argument("Senha deve ter 5 caracteres.");

    bool temMaiuscula = false, temMinuscula = false, temDigito = false, temEspecial = false;
    string especiais = "!\"#$%&?";

    for (size_t i = 0; i < s.size(); i++) {
        char c = s[i];
        if (isupper(c)) temMaiuscula = true;
        else if (islower(c)) temMinuscula = true;
        else if (isdigit(c)) temDigito = true;
        else if (especiais.find(c) != string::npos) temEspecial = true;
        else throw invalid_argument("Caractere invalido na senha.");

        if (i > 0) {
            if (isalpha(s[i]) && isalpha(s[i - 1]))
                throw invalid_argument("Letra nao pode ser seguida por letra.");
            if (isdigit(s[i]) && isdigit(s[i - 1]))
                throw invalid_argument("Digito nao pode ser seguido por digito.");
        }
    }

    if (!(temMaiuscula && temMinuscula && temDigito && temEspecial))
        throw invalid_argument("Senha deve conter letra maiuscula, minuscula, digito e especial.");
}

void Senha::setSenha(const string& s) {
    validar(s);
    texto = s;
}

string Senha::getValor() const {
    return texto;
}


Telefone::Telefone(const string& t){ setTelefone(t); }

void Telefone::validar(const string& t) {
    regex padrao(R"(^\+\d{12,13}$)");
    if (!regex_match(t, padrao))
        throw invalid_argument("Telefone invalido. Use formato +DDDDDDDDDDDDD");
}

void Telefone::setTelefone(const string& t) {
    validar(t);
    numero = t;
}

string Telefone::getValor() const {
    return numero;
}
