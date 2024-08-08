.PHONY: create-%, run-%

# Rule to create files
create-%:
	@touch main-$*.cpp function-$*.cpp

# Rule to compile and run
run-%: main-%.cpp function-%.cpp
	clang++ main-$*.cpp function-$*.cpp -o a
	@./a
	@rm a