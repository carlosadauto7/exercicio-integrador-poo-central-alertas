#include "alerta_info.hpp"

#include <iostream>
#include <utility>

alerta_info::alerta_info(std::string origem, std::string mensagem)
    : alerta(std::move(origem), 1), mensagem_(std::move(mensagem)) {}

alerta_info::~alerta_info() {
    std::cout << "~alerta_info\n";
}

std::string alerta_info::tipo() const {
    return "INFO";
}

std::string alerta_info::formatar() const {
    return mensagem_;
}

float alerta_info::calcular() const {
    return 1.0f;
}
