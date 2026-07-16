#include "alerta_debug.hpp"

#include <iostream>
#include <utility>

alerta_debug::alerta_debug(std::string origem, std::string mensagem, std::string contexto)
    : alerta_info(std::move(origem), mensagem),
      contexto_(std::move(contexto)) {
    mensagem_ = std::move(mensagem);
}

alerta_debug::~alerta_debug() {
    std::cout << "~alerta_debug\n";
}

std::string alerta_debug::tipo() const {
    return "DEBUG";
}

std::string alerta_debug::formatar() const {
    return mensagem_ + " [" + contexto_ + "]";
}

float alerta_debug::calcular() const {
    return 5.0f;
}

void alerta_debug::exibir() const {
    alerta::exibir();
    std::cout << " [contexto=" << contexto_ << "]\n";
}

void alerta_debug::executar() const {
    std::cout << "Executando debug para " << origem() << "\n";
}
