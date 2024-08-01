.PHONY: create-%

create-%:
	@touch main-$*.cpp function-$*.cpp

1-1: main-1-1.cpp function-1-1.cpp
	clang++ main-1-1.cpp function-1-1.cpp -o a
	@./a
	@rm a

1-2: main-1-2.cpp function-1-2.cpp
	clang++ main-1-2.cpp function-1-2.cpp -o a
	@./a
	@rm a

1-3: main-1-3.cpp function-1-3.cpp
	clang++ main-1-3.cpp function-1-3.cpp -o a
	@./a
	@rm a

1-4: main-1-4.cpp function-1-4.cpp
	clang++ main-1-4.cpp function-1-4.cpp -o a
	@./a
	@rm a

1-5: main-1-5.cpp function-1-5.cpp
	clang++ main-1-5.cpp function-1-5.cpp -o a
	@./a
	@rm a

2-1: main-2-1.cpp function-2-1.cpp
	clang++ -std=c++11 main-2-1.cpp function-2-1.cpp -o a
	@./a
	@rm a

2-2: main-2-2.cpp function-2-2.cpp
	clang++ main-2-2.cpp function-2-2.cpp -o a
	@./a
	@rm a

2-3: main-2-3.cpp function-2-3.cpp
	clang++ main-2-3.cpp function-2-3.cpp -o a
	@./a
	@rm a

2-4: main-2-4.cpp function-2-4.cpp
	clang++ main-2-4.cpp function-2-4.cpp -o a
	@./a
	@rm a