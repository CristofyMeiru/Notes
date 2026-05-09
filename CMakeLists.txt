cmake_minimum_required(VERSION 3.10)
project(OledNotes)

# Busca as dependências do FLTK
find_package(FLTK REQUIRED)

# Adiciona todos os arquivos .cpp da pasta atual
file(GLOB SOURCES "*.cpp")

# Define o executável e faz o link das bibliotecas
add_executable(notes ${SOURCES})
target_link_libraries(notes fltk)