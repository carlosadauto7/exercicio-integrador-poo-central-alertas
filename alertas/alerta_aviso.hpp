#ifndef ALERTAS_ALERTA_AVISO_HPP
#define ALERTAS_ALERTA_AVISO_HPP

#include <string>

#include "../alerta.hpp"

class alerta_aviso : public alerta {
public:
    alerta_aviso(std::string origem, std::string mensagem);
    ~alerta_aviso() override;

    std::string tipo() const override;
    std::string formatar() const override;
    float calcular() const override;

private:
    std::string mensagem_;
};

#endif
