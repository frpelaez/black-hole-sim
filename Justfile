set shell := ["pwsh", "-NoProfile", "-c"]

cc := "g++"

inc := "./include/"
lib := "./lib/"

flags := "-std=c++17 -Wall -O2 -I" + inc

libs := "-L" + lib + " -lraylib -lopengl32 -lgdi32 -lwinmm -static"

bin := "./build/black_hole_sim.exe"

default: run

build:
	@echo "Compiling..."
	{{cc}} {{flags}} src/*.cpp -o {{bin}} {{libs}}
	@echo "Done"

run: build
	@echo "Running..."
	{{bin}}

clean:
	@echo "Cleaning binary..."
	rm build/*.exe
	@echo "Done"
