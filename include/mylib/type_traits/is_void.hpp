#pragma once
//#include "mylib/type_traits/integral_constant.hpp"
#include "mylib/type_traits/remove_cv_const_volatile.hpp"
#include "mylib/type_traits/is_same.hpp"

template<class T>
struct is_void  : is_same<void, remove_cv_t<T>> {};

template<class T>
inline constexpr bool is_void_v = is_void<T>::value;

