#ifndef ALERTA_HPP
#define ALERTA_HPP

#include <string>

class formatavel {
public:
    virtual ~formatavel() = default;
    virtual std::string formatar() const = 0;
};

class alerta : public formatavel {
public:
    alerta(std::string origem, int severidade);
    virtual ~alerta() = default;

    void exibir() const;
    std::string origem() const;
    int severidade() const;

    virtual std::string tipo() const = 0;

private:
    std::string origem_;
    int severidade_;
};

#endif
