#pragma once

#include <cstring>

#include <SDL3/SDL.h>

template<typename T>
T* MemCopy(T* trg, const T* src, const size_t count) {
    return static_cast<T*>(SDL_memcpy(static_cast<void*>(trg), static_cast<const void*>(src), count * sizeof(T)));
}
template<typename T>
T* MemMove(T* trg, const T* src, const size_t count) {
    return static_cast<T*>(SDL_memmove(static_cast<void*>(trg), static_cast<const void*>(src), count * sizeof(T)));
}
template<typename T>
T* MemRealloc(T* ptr, const size_t old_size, const size_t new_size) {
    T* new_ptr = new T[new_size];
    MemCopy(new_ptr, ptr, std::min(old_size, new_size));
    delete[] ptr;
    return new_ptr;
}