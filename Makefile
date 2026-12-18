CXX=g++
CXXFLAGS=-std=c++17 -Wall -Wextra -Wpedantic
SRC=src/core.cpp
OBJ=obj/core.o
BIN=bin/core_test

all: ${OBJ} ${BIN}

${BIN}: ${OBJ}	
	$(CXX) ${CXXFLAGS} -o $@ $^

${OBJ}: ${SRC}	
	g++ -c ${CXXFLAGS} $< -o $@

test: ${BIN}	
	./${BIN}

.PHONY: clean

clean:	
	rm -f ${OBJ} ${BIN}
