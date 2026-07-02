#include "alerta_debug.hpp"

#include <utility>

alerta_debug::alerta_debug(std::string origem, std::string mensagem, std::string contexto)
    : alerta_info(origem, mensagem),
      mensagem_(std::move(mensagem)),
      contexto_(std::move(contexto)) {}

std::string alerta_debug::tipo() const {
    return "INFO";
}

std::string alerta_debug::formatar() const {
    return mensagem_ + " [" + contexto_ + "]";
}
