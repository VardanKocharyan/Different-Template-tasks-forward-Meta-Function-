#pragma once 
#include "mylib/type_traits/integral_constant.hpp"

template<class T> struct is_reference : false_type {};
template<class T> struct is_reference<T&> : true_type {};
template<class T> struct is_reference<T&&> : true_type {};

template<class T>
inline constexpr bool is_reference_v = is_reference<T>::value;
