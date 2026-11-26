# PinDSL

Compilador source-to-source de uma DSL de configuracao de pinos para Arduino Uno e ESP32.

## Instalacao

```bash
python -m venv .venv
# Windows: .venv\Scripts\activate
# Linux/macOS: source .venv/bin/activate
pip install -r requirements.txt
```

## Execucao

```bash
python main.py examples/exemplo_completo.dsl --show-ast --show-bytecode --trace-vm
```

O arquivo `examples/exemplo_completo.ino` sera gerado automaticamente.

## Organizacao

- `lexer.py`: analise lexica
- `parser.py`: gramatica e AST
- `boards.py`: restricoes das placas
- `semantic.py`: tabela de simbolos e validacoes
- `bytecode.py`: representacao intermediaria
- `vm.py`: maquina virtual
- `codegen.py`: geracao Arduino C++
- `compiler.py`: orquestracao
- `main.py`: CLI
