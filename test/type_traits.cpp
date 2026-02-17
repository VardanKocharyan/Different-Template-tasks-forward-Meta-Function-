#include <mylib/type_traits.hpp>

static_assert(
    is_same_v<remove_reference<int>::type,int>
);

static_assert(
    is_same_v<remove_reference<int&>::type,int>
);

static_assert(
    is_same<remove_reference<int&&>::type,int>::value
);

static_assert(
    is_pointer_v<const int*> &&
    is_pointer_v<int*>
);





int main(void) {return 0;}
