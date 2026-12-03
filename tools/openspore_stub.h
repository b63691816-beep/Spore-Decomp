// openspore_stub.h - заглушки для каркаса exe (src/auto/link_stubs/*.cpp генерирует tools/gen_link_stubs.py).
// Заглушка сообщает о вызове (OpenSporeStubHit) и возвращает "нулевое" значение любого типа.
// Когда функция будет восстановлена, её заглушку нужно удалить (генератор пропускает уже определённые символы).
#pragma once

void  OpenSporeStubHit(const char *name);   // src/verified/exe/stub_runtime.cpp
void *OpenSporeStubStorage();               // обнулённый статический буфер

template <class T> struct OpenSporeStubRet {
    static T get() { return *static_cast<T *>(OpenSporeStubStorage()); }
};
template <class T> struct OpenSporeStubRet<T &> {
    static T &get() { return *static_cast<T *>(OpenSporeStubStorage()); }
};
template <> struct OpenSporeStubRet<void> {
    static void get() {}
};

#define OPENSPORE_STUB(name) OpenSporeStubHit(name)
#define OPENSPORE_STUB_RETURN(type, name) do { OpenSporeStubHit(name); return OpenSporeStubRet<type>::get(); } while (0)
