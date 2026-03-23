# Func 

Fun C is my personal repo to play around with the c compiler and its internals, to better understand and create better code.

1] Better Debuging (Dev Mode):
By using conditional directives we can generate code based on the mode of execution

for eg: can build software in dev mode or in prod mode
unlike regular programs where we pass the bool isDev to check for dev mode
here we use c's conditional directives, which will only consider codes written inside condistions based on the defined values at build time, 
