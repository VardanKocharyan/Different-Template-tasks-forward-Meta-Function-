#pragma once 
#include <iostream>
#include "mylib/type_traits/is_void.hpp"

namespace detail {
    template <class T>
    auto test_returnable(int) -> decltype(void(static_cast<T(*)()>(nullptr)), true_type{} ); 
    template<class T>
    auto test_returnable(...) -> false_type;

    template <class From, class To>
    auto test_implicitly_convertible(int) -> decltype(
          void(std::declval<void(&)(To)>()(std::declval<From>())), true_type {}
    );
    template<class From, class To>
    auto test_implicitly_convertible(...) -> false_type;
}

template<class From, class To>
struct is_convertible 
    : integral_constant
        <bool,
            (
                decltype(detail::test_returnable<To>(0))::value &&
                decltype(detail::test_implicitly_convertible<From, To>(0))::value
            ) ||
            (is_void<From>::value && is_void<To>::value)
        > {};


template<class From, class To>
constexpr bool is_convertible_v = is_convertible<From, To>::value;

