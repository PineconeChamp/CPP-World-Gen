CFLAGS = -std=c++17 -O2
LDFLAGS = -lraylib -lGL -lm -lpthread -ldl -lX11

game:
	g++ -std=c++17 *.cpp Engine/Core/*.cpp Engine/Systems/*.cpp -Iinclude -IEngine/Core -IEngine/Systems -IEngine/include -O2 -o game $(LDFLAGS)

test: game
	./game

clean:
	rm -f game