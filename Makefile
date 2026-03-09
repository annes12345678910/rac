.PHONY: build
build:
	cc src/*.cpp src/**/*.cpp lib/* -o app -std=c++20 -Iinclude \
		-framework Cocoa \
		-framework IOKit \
		-framework CoreVideo \
		-framework CoreFoundation

run: build
	./app