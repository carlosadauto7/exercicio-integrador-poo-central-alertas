#include "alerta_aviso.hpp"

#include <iostream>
#include <utility>

alerta_aviso::alerta_aviso(std::string origem, std::string mensagem)
    : alerta(std::move(origem), 2), mensagem_(std::move(mensagem)) {}

alerta_aviso::~alerta_aviso() {
    std::cout << "~alerta_aviso\n";
}

std::string alerta_aviso::tipo() const {
    return "AVISO";
}

std::string alerta_aviso::formatar() const {
    return mensagem_;
}

float alerta_aviso::calcular() const {
    return 2.5f + static_cast<float>(mensagem_.size()) * 0.1f;
}
