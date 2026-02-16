#pragma once
template< class T, T v >
struct integral_constant {
    static constexpr T value = v;
    using value_type = T;
    using type = integral_constant;
    constexpr operator value_type() {
      return value;
    }
    constexpr value_type operator()() {
      return value;
    }
};

using true_type = std::integral_constant<bool, true>;
using false_type = std::integral_constant<bool, false>;
