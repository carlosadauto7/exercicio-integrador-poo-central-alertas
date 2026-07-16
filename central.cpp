#include "central.hpp"

void central::registrar(std::unique_ptr<alerta> a) {
    alertas_.push_back(std::move(a));
}

void central::exibir_todos() const {
    for (const auto& alerta_ptr : alertas_) {
        alerta_ptr->exibir();
    }
}

int central::total() const noexcept {
    return static_cast<int>(alertas_.size());
}

const alerta* maior_valor(const std::vector<std::unique_ptr<alerta>>& alertas) {
    if (alertas.empty()) {
        return nullptr;
    }

    const alerta* melhor = nullptr;
    float maior_valor = -1.0f;

    for (const auto& alerta_ptr : alertas) {
        if (!alerta_ptr) {
            continue;
        }

        const float valor_atual = alerta_ptr->calcular();
        if (valor_atual > maior_valor) {
            maior_valor = valor_atual;
            melhor = alerta_ptr.get();
        }
    }

    return melhor;
}
