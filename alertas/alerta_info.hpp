#ifndef ALERTAS_ALERTA_INFO_HPP
#define ALERTAS_ALERTA_INFO_HPP

#include <string>

#include "../alerta.hpp"

class alerta_info : public alerta {
public:
    alerta_info(std::string origem, std::string mensagem);
    ~alerta_info() override;

    std::string tipo() const override;
    std::string formatar() const override;
    float calcular() const override;

private:
    std::string mensagem_;
};

#endif
