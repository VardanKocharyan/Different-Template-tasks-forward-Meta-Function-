#pragma once
#include "mylib/type_traits/integral_constant.hpp"

template<class T>
struct is_const : false_type {}; //false
template<class T> 
struct is_const<const T> : true_type {}; //true

template<class T>
constexpr bool is_const_v = is_const<T>::value;
