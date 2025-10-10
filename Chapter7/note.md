Passing by value means that the actual parameter
values are copied into local storage (on the stack)

Because the function invocation ("callee") has its own copy (or copies) of parameters, modifications to that memory are always local to the function. Therefore, value parameters do not allow the callee to communicate back to the caller. The function's return value can communicate some information back to the caller, but not all problems can be solved with the single return value.

function invocation = callee


automatic and static storage classes

automatic - local variables in functions
last-in first-out

static - stores in heeap