#include "alerta_critico.hpp"

#include <iostream>
#include <utility>

alerta_critico::alerta_critico(std::string origem, std::string mensagem)
    : alerta(std::move(origem), 3), mensagem_(std::move(mensagem)) {}

alerta_critico::~alerta_critico() {
    std::cout << "~alerta_critico\n";
}

std::string alerta_critico::tipo() const {
    return "CRITICO";
}

std::string alerta_critico::formatar() const {
    return mensagem_;
}

float alerta_critico::calcular() const {
    return 9.0f;
}
