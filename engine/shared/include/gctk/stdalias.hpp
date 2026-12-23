#pragma once

#include <map>
#include <memory>
#include <vector>
#include <functional>
#include <unordered_map>
#include <initializer_list>

template<typename T>
using Vector = std::vector<T>;
template<typename T>
using InitList = std::initializer_list<T>;
template<typename TK, typename TV>
using HashMap = std::unordered_map<TK, TV>;
template<typename TK, typename TV>
using SortedMap = std::map<TK, TV>;

template<typename Signature>
using Function = std::function<Signature>;

template<typename T>
using Ref = std::shared_ptr<T>;
template<typename T, typename... Args>
inline Ref<T> CreateRef(Args&&... args) {
    return std::make_shared<T>(std::forward<Args>(args)...);
}
template<typename TTo, typename TFrom>
inline Ref<TTo> CastRef(const Ref<TFrom>& t) {
    return std::dynamic_pointer_cast<TTo>(t);
}
template<typename T>
using UniquePtr = std::unique_ptr<T>;

#if defined(_WIN32) && (defined(_UNICODE) || defined(UNICODE))
#   define GCTK_OS_USE_WCHAR 1
    typedef wchar_t os_char_t;
#else
#   define GCTK_OS_USE_WCHAR 0
    typedef char os_char_t;
#endif