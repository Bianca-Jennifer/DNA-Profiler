
main: main.o amostra.o base_de_dados.o saidas.o
	g++ -o dnaprofiler main.o amostra.o base_de_dados.o saidas.o

main.o: main.cpp
	g++ -c main.cpp

amostra.o: amostra.cpp amostra.h
	g++ -c amostra.cpp

base_de_dados.o: base_de_dados.cpp base_de_dados.h
	g++ -c base_de_dados.cpp

saidas.o: saidas.cpp saidas.h
	g++ -c saidas.cpp

clean:
	rm -f dnaprofiler *.o