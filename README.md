# 📘 Agenda de Contatos em C
## 📄 Descrição

Programa de **agenda de contatos** em linguagem C com menu interativo.  
Permite **inserir, buscar, listar e remover** contatos, além de sair do programa.

---
## ⚙️ Funcionalidades
- ➕ Inserir contato  
- 🔍 Buscar contato pelo nome  
- 📋 Listar todos os contatos  
- 🗑️ Remover contato pelo nome  
- 🚪 Sair do programa  

## Estrutura do Programa

Cada contato é representado por uma estrutura (`struct Contato`), que contém:
- `nome` — nome do contato  
- `telefone` — número de telefone  
- `proximo` — ponteiro para o próximo contato da lista  

- A lista encadeada é manipulada a partir de um ponteiro para o primeiro elemento (`inicio`).

 # 🧩 Funções Principais

- (`criarContato()`) → cria um novo contato

- (`inserirContato()`) → adiciona o contato no final da lista

- (`buscarContato()`) → procura um contato pelo nome

- (`removerContato()`) → remove um contato pelo nome

- (`imprimirContatos()`) → exibe todos os contatos
---



## Autor 
# 👩‍💻 Luiza Abreu 



## 🚀 Como Usar

 ```bash
git clone https://github.com/zailu-tech/agenda_contatos.git

