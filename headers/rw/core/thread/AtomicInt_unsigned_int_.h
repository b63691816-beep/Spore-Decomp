#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5679, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class AtomicInt_unsigned_int_
            {
            public:
                AtomicInt_unsigned_int_(unsigned int);
                AtomicInt_unsigned_int_();
                unsigned int GetValueRaw();
                unsigned int GetValue();
                unsigned int SetValue(unsigned int);
                bool8 SetValueConditional(unsigned int, unsigned int);
                unsigned int Increment();
                unsigned int Decrement();
                unsigned int Add(unsigned int);
                operator const unsigned int();
                unsigned int operator=(unsigned int);
                unsigned int operator+=(unsigned int);
                unsigned int operator-=(unsigned int);
                unsigned int operator++(int);
                unsigned int operator++();
                unsigned int operator--(int);
                unsigned int operator--();
            protected:
                const unsigned int mValue;  // 0x0
            };

            static_assert(sizeof(AtomicInt_unsigned_int_) == 0x4, "rw::core::thread::AtomicInt_unsigned_int_ size mismatch vs pre-release PDB");
        }
    }
}
