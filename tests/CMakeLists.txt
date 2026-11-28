# Configuração dos testes
add_executable(TibiaTests
	test.cpp
)

# Registrar os testes no CTest
add_test(
	NAME InitialTest
	COMMAND TibiaTests
)