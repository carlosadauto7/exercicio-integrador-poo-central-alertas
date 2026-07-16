#ifndef ALERTAS_ALERTA_CRITICO_HPP
#define ALERTAS_ALERTA_CRITICO_HPP

#include <string>

#include "../alerta.hpp"

class alerta_critico final : public alerta {
public:
    alerta_critico(std::string origem, std::string mensagem);
    ~alerta_critico() override;

    std::string tipo() const override;
    std::string formatar() const override;
    float calcular() const override;

private:
    std::string mensagem_;
};

#endif
