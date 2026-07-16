# Central de Alertas - POO

Projeto desenvolvido como exercício integrador da disciplina de Programação Orientada a Objetos.

O sistema implementa uma Central de Alertas capaz de registrar e exibir diferentes tipos de alertas, utilizando conceitos fundamentais de POO em C++17, como interface pura, classe abstrata, herança, sobrescrita de métodos, classes final, destrutor virtual, Template Method e polimorfismo dinâmico com `std::vector<std::unique_ptr<alerta>>`.

## Hierarquia de Herança

```mermaid
classDiagram
    class formatavel {
        <<interface>>
        +formatar() string
    }

    class alerta {
        <<abstract>>
        +exibir() void
        +tipo() string
        +calcular() float
    }

    class alerta_info
    class alerta_aviso
    class alerta_critico
    class alerta_debug

    formatavel <|.. alerta
    alerta <|-- alerta_info
    alerta <|-- alerta_aviso
    alerta <|-- alerta_critico
    alerta_info <|-- alerta_debug
```

A classe `alerta` é abstrata porque define um contrato obrigatório para todas as subclasses e possui um método virtual puro (`tipo()`), além de um método virtual não-puro com implementação padrão em `exibir()`.

## Herança Avançada

A classe `alerta_critico` foi marcada como `final` para garantir que a hierarquia de alertas críticos não seja estendida indevidamente. Isso preserva o contrato de severidade e reduz a chance de comportamentos inesperados em subclasses especializadas.

A classe `alerta_debug` implementa a interface pura `rastreavel` por meio de herança múltipla pública, sem estado compartilhado, demonstrando um contrato independente da hierarquia principal de alertas.
