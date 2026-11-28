# Configuração Minima
cmake_minimum_required(VERSION 4.3.1)


# Informações do Projeto
project(Tibia
	VERSION 1.0.0
	DESCRIPTION "Projeto de MMORPG estilo Tibia"
	LANGUAGES CXX
)


# Configuração do C++
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)


# Diretórios do Projeto
set(PROJECT_INCLUDE_DIR ${PROJECT_SOURCE_DIR}/include)
set(PROJECT_SOURCE_DIR_CUSTOM ${PROJECT_SOURCE_DIR}/src)


# Localização automática de arquivos de código
file(GLOB_RECURSE PROJECT_SOURCES CONFIGURE_DEPENDS "${PROJECT_SOURCE_DIR_CUSTOM}/*.cpp")


# Executável Principal
add_executable(${PROJECT_NAME}
	${PROJECT_SOURCES}
)


# Diretório de Includes
target_include_directories(${PROJECT_NAME}
	PRIVATE
		${PROJECT_INCLUDE_DIR}
)


# Configuração de Compilação
if (MSVC)
	target_compile_options(${PROJECT_NAME}
		PRIVATE
			/W4
			/permissive-
	)
else ()
	target_compile_options(${PROJECT_NAME}
		PRIVATE
			-Wall
			-Wextra
			-Wpedantic
	)
endif ()


# Configuração de Testes
option(BUILD_TESTS "Compilar testes do projeto" OFF)

if (BUILD_TESTS)
	enable_testing()
	add_subdirectory(tests)
endif ()


# Importando Bibliotécas
find_package(SFML CONFIG COMPONENTS Graphics REQUIRED)

# Linkando Bibliotécas
target_link_libraries(${PROJECT_NAME}
	PRIVATE
		SFML::Graphics
)