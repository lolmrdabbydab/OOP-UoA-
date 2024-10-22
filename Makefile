push:
	@git add .
	@git commit -m"Update"
	@git push

run-1: main-1.cpp
	@clear
	@clang++ -std=c++11 main-1.cpp -o a
	@./a
	@rm a

run-2: main-2.cpp
	@clear
	@clang++ -std=c++11 main-2.cpp -o a
	@./a
	@rm a

run-3: main-3.cpp
	@clear
	@clang++ -std=c++11 main-3.cpp -o a
	@./a
	@rm a