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
    is_pointer_v<int*> &&
    is_pointer_v<int const*>
);

static_assert(
    is_reference_v<const int&&> &&
    is_reference_v<int&>
);

using int_ref = add_lvalue_reference_t<int>;
static_assert(
    is_same_v<int&, int_ref>
);

static_assert(
    is_const_v<int> == false &&
    is_const_v<const int> &&
    !is_const_v<void> &&
    !is_const_v<const int*>
);

static_assert(
    is_same_v<remove_const_t<const int>, int> &&
    is_same_v<remove_volatile_t<volatile int>, int> &&
    is_same_v<remove_const_t<int *const >, int*> &&
    is_same_v<remove_cv_t<const volatile int>, int> &&
    is_same_v<remove_cv_t<int* const volatile>, int*>
);

struct A {};
struct B : A {};
struct C {};

static_assert (
    is_convertible_v<B, A> &&
    !is_convertible_v<A, B> &&
    !is_convertible_v<C, B>
);



int main(void) {return 0;}

















