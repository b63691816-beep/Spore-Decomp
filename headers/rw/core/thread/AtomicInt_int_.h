#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5669, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class AtomicInt_int_
            {
            public:
                AtomicInt_int_(int);
                AtomicInt_int_();
                int GetValueRaw();
                int GetValue();
                int SetValue(int);
                bool8 SetValueConditional(int, int);
                int Increment();
                int Decrement();
                int Add(int);
                operator const int();
                int operator=(int);
                int operator+=(int);
                int operator-=(int);
                int operator++(int);
                int operator++();
                int operator--(int);
                int operator--();
            protected:
                const int mValue;  // 0x0
            };

            static_assert(sizeof(AtomicInt_int_) == 0x4, "rw::core::thread::AtomicInt_int_ size mismatch vs pre-release PDB");
        }
    }
}
