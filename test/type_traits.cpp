#include <mylib/type_traits.hpp>
#include <iostream>

static_assert(
    std::is_same_v<remove_reference<int>::type,int>
);

static_assert(
    std::is_same_v<remove_reference<int&>::type,int>
);

static_assert(
    std::is_same_v<remove_reference<int&&>::type,int>
);


int main(void) {return 0;}
