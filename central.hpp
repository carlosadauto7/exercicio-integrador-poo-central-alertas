#ifndef CENTRAL_HPP
#define CENTRAL_HPP

#include <memory>
#include <vector>

#include "alerta.hpp"

class central {
public:
    void registrar(std::unique_ptr<alerta> a);
    void exibir_todos() const;
    int total() const noexcept;

private:
    std::vector<std::unique_ptr<alerta>> alertas_;
};

#endif
