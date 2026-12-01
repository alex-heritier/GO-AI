MODULES = GoGame GoGameEngine GoPlayerHuman GoPlayer GoGameState Coordinate Utility GoView GoBoardView GoDataView
HDRSRC  = ${MODULES:=.h}
CPPSRC  = ${MODULES:=.cpp} TestGoGame.cpp
OBJECTS = ${CPPSRC:.cpp=.o}
EXECBIN = go-ai

SFML_PREFIX := $(shell brew --prefix sfml@2)

SFMLO 	= -L$(SFML_PREFIX)/lib -lsfml-graphics -lsfml-window -lsfml-system
SFMLC 	= -I$(SFML_PREFIX)/include
CPP 	= c++ -g -O0 -Wall -Wextra -std=c++23

all: ${EXECBIN}

run: ${EXECBIN}
	clear
	./go-ai

${EXECBIN} : ${OBJECTS}
	${CPP} -o ${EXECBIN} ${OBJECTS} ${SFMLO}
	@rm *.o

${OBJECTS} : ${CPPSRC}
	${CPP} -c ${CPPSRC} ${SFMLC}
