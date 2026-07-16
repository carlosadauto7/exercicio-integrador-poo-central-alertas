#ifndef ALERTAS_ALERTA_DEBUG_HPP
#define ALERTAS_ALERTA_DEBUG_HPP

#include <string>

#include "alerta_info.hpp"

class alerta_debug : public alerta_info, public rastreavel {
public:
    alerta_debug(std::string origem, std::string mensagem, std::string contexto);
    ~alerta_debug() override;

    std::string tipo() const override;
    std::string formatar() const override;
    float calcular() const override;
    void exibir() const override;
    void executar() const override;

private:
    std::string mensagem_;
    std::string contexto_;
};

#endif
