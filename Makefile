.PHONY: debug release clean run-debug run-release

debug:
	cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
	cmake --build build

release:
	cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
	cmake --build build

run-debug: debug
	@echo "OUTPUT (DEBUG):"
	@echo "---------------"
	@echo ""
	@./build/consoleTCG.exe

run-release: release
	@echo "OUTPUT (RELEASE):"
	@echo "-----------------"
	@echo ""
	@./build/consoleTCG.exe

clean:
	rm -rf build