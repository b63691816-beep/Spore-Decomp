#pragma once
// Generated from App1.pdb TPI stream - type_index=0x555d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace eastl {
    class generic_iterator_EA__Thread__Mutex_____void_
    {
    protected:
        EA::Thread::Mutex * * mIterator;  // 0x0
    public:
        generic_iterator_EA__Thread__Mutex_____void_(const eastl::generic_iterator_EA__Thread__Mutex_____void_ *);
        generic_iterator_EA__Thread__Mutex_____void_(EA::Thread::Mutex * * *);
        generic_iterator_EA__Thread__Mutex_____void_();
        EA::Thread::Mutex * * operator*();
        EA::Thread::Mutex * * operator->();
        eastl::generic_iterator_EA__Thread__Mutex_____void_ operator++(int);
        eastl::generic_iterator_EA__Thread__Mutex_____void_ * operator++();
        eastl::generic_iterator_EA__Thread__Mutex_____void_ operator--(int);
        eastl::generic_iterator_EA__Thread__Mutex_____void_ * operator--();
        EA::Thread::Mutex * * operator[](const int *);
        eastl::generic_iterator_EA__Thread__Mutex_____void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Thread__Mutex_____void_ operator+(const int *);
        eastl::generic_iterator_EA__Thread__Mutex_____void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Thread__Mutex_____void_ operator-(const int *);
        EA::Thread::Mutex * * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Thread__Mutex_____void_) == 0x4, "eastl::generic_iterator_EA__Thread__Mutex_____void_ size mismatch vs pre-release PDB");
}
