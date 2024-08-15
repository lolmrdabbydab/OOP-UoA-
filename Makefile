.PHONY: create-%, run-%

# Variable
m = "Update"


help:
	@echo "To create (main-x-x.cpp) and (function-x-x.cpp) type: 'make create-x-x'"
	@echo "To run (main-x-x.cpp) and (function-x-x.cpp) type: 'make run-x-x'"

# Rule to create files
create-%:
	@touch main-$*.cpp function-$*.cpp

# Rule to compile and run
run-%: main-%.cpp function-%.cpp
	clang++ main-$*.cpp function-$*.cpp -o a
	@./a
	@rm a

push:
	git add .
	git commit -m "$(m)"
	git push
