.PHONY: build run clean

build:
	cmake -S . -B build -G "Unix Makefiles"
	$(MAKE) -C build

run:
	./build/atlas run

clean:
	rm -rf build
	