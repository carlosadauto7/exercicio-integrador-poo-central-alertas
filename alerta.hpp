#ifndef ALERTA_HPP
#define ALERTA_HPP

#include <string>

class formatavel {
public:
    virtual ~formatavel() = default;
    virtual std::string formatar() const = 0;
};

class rastreavel {
public:
    virtual ~rastreavel() = default;
    virtual void executar() const = 0;
};

class alerta : public formatavel {
public:
    alerta(std::string origem, int severidade);
    virtual ~alerta();

    virtual void exibir() const;
    std::string origem() const;
    int severidade() const;

    virtual std::string tipo() const = 0;
    virtual float calcular() const = 0;

protected:
    std::string origem_;
    int severidade_;
};

#endif
