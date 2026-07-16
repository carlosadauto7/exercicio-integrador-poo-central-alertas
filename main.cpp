#include <iostream>
#include <memory>
#include <type_traits>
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

int main() {
    static_assert(!std::is_final_v<alerta_info>, "alerta_info deve ser extensivel");

    std::cout << "== Destrutor virtual ==\n";
    alerta* objeto = new alerta_debug{
        "sistema",
        "depuracao inicial",
        "thread=main"
    };
    delete objeto;

    std::cout << "\n== Polimorfismo dinamico ==\n";
    std::vector<std::unique_ptr<alerta>> itens;
    itens.push_back(std::make_unique<alerta_critico>("sensor1", "temperatura 95.3 graus"));
    itens.push_back(std::make_unique<alerta_aviso>("sensor2", "umidade 78.5 pct"));
    itens.push_back(std::make_unique<alerta_info>("sistema", "reinicio agendado"));
    itens.push_back(std::make_unique<alerta_debug>(
        "sistema",
        "depuracao ligada",
        "thread=main, contexto=teste"
    ));

    for (const auto& item : itens) {
        item->exibir();
    }

    const alerta* maior = maior_valor(itens);
    if (maior != nullptr) {
        std::cout << "Maior valor: " << maior->calcular() << "\n";
    }

    std::cout << "\n== Central de alertas ==\n";
    central c;
    c.registrar(std::make_unique<alerta_critico>("sensor1", "temperatura 95.3 graus"));
    c.registrar(std::make_unique<alerta_aviso>("sensor2", "umidade 78.5 pct"));
    c.registrar(std::make_unique<alerta_info>("sistema", "reinicio agendado"));
    c.registrar(std::make_unique<alerta_debug>(
        "sistema",
        "depuracao ligada",
        "thread=main, contexto=teste"
    ));

    std::cout << "Total: " << c.total() << " alertas\n\n";
    c.exibir_todos();

    std::cout << "\n== Interface pura ==\n";
    alerta_debug depuracao{"sistema", "teste interface", "contexto=main"};
    usar_interface(depuracao);

    return 0;
}
