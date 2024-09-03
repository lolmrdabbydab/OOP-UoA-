.PHONY: create-%, run-%

# Variable
m = "Update"

help:
	@echo "To create (main-x-x.cpp) and (function-x-x.cpp) type: 'make create-x-x'"
	@echo "To run (main-x-x.cpp) and (function-x-x.cpp) type: 'make run-x-x'"
	@echo "To push all changes with commit message "Update" type: 'make push'"
	@echo "To push all changes with personal commit message type: 'make push m="Your commit message"'"

# Rule to create files
create-%:
	@touch main-$*.cpp function-$*.cpp

# Rule to compile and run
run-%: main-%.cpp
	@clear
	clang++ --std=c++17 main-$*.cpp Appliance.cpp Fridge.cpp TV.cpp House.cpp -o a
	@./a
	@rm a

push:
	git add .
	git commit -m "$(m)"
	git push