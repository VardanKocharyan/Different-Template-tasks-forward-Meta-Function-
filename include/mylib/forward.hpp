#pragma once 
#include "mylib/type_traits/remove_reference.hpp"

template<class T>
T&& forward(typename remove_reference<T>::type& t) noexcept {

}

template<class T>
constexpr T&& forward(typename remove_reference<T>& t) noexcept {

}

template<class T>
T&& forward(typename remove_reference<T>::type&& t) noexcept {

}

template<class T>
constexpr T&& forward(typename remove_reference<T>&& t) noexcept {

}
