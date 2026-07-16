#include <catch2/catch_approx.hpp>
#include <catch2/catch_test_macros.hpp>

#include <iostream>
#include <memory>
#include <sstream>
#include <string>
#include <vector>

#include "alerta.hpp"
#include "central.hpp"
#include "alertas/alerta_aviso.hpp"
#include "alertas/alerta_critico.hpp"
#include "alertas/alerta_debug.hpp"
#include "alertas/alerta_info.hpp"

void usar_interface(const rastreavel& interface) {
    interface.executar();
}

TEST_CASE("Q1: destrutor virtual executa a cadeia derivada-base", "[q1]") {
    std::ostringstream buffer;
    auto* old = std::cout.rdbuf(buffer.rdbuf());

    {
        alerta* objeto = new alerta_debug{"sistema", "depuracao", "contexto"};
        delete objeto;
    }

    std::cout.rdbuf(old);

    const std::string saida = buffer.str();
    REQUIRE(saida.find("~alerta_debug") != std::string::npos);
    REQUIRE(saida.find("~alerta\n") != std::string::npos);
    REQUIRE(saida.find("~alerta_debug") < saida.find("~alerta\n"));
}

TEST_CASE("Q2: polimorfismo dinamico chama a implementacao correta", "[q2]") {
    std::vector<std::unique_ptr<alerta>> itens;
    itens.push_back(std::make_unique<alerta_critico>("sensor1", "temperatura 95.3 graus"));
    itens.push_back(std::make_unique<alerta_aviso>("sensor2", "umidade 78.5 pct"));
    itens.push_back(std::make_unique<alerta_info>("sistema", "reinicio agendado"));
    itens.push_back(std::make_unique<alerta_debug>("sistema", "depuracao ligada", "thread=main"));

    const std::string mensagem_aviso = "umidade 78.5 pct";
    REQUIRE(itens[0]->calcular() == Catch::Approx(9.0f));
    REQUIRE(itens[1]->calcular() == Catch::Approx(2.5f + static_cast<float>(mensagem_aviso.size()) * 0.1f));
    REQUIRE(itens[2]->calcular() == Catch::Approx(1.0f));
    REQUIRE(itens[3]->calcular() == Catch::Approx(5.0f));

    const alerta* maior = maior_valor(itens);
    REQUIRE(maior != nullptr);
    REQUIRE(maior->calcular() == Catch::Approx(9.0f));
}

TEST_CASE("Q3: interface pura pode ser usada por referencia", "[q3]") {
    std::ostringstream buffer;
    auto* old = std::cout.rdbuf(buffer.rdbuf());

    alerta_debug depuracao{"sistema", "teste interface", "contexto=main"};
    usar_interface(depuracao);

    std::cout.rdbuf(old);

    const std::string saida = buffer.str();
    REQUIRE(saida.find("Executando debug") != std::string::npos);
}
