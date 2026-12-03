#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5699, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class AtomicInt_unsigned___int64_
            {
            public:
                AtomicInt_unsigned___int64_(uint64);
                AtomicInt_unsigned___int64_();
                uint64 GetValueRaw();
                uint64 GetValue();
                uint64 SetValue(uint64);
                bool8 SetValueConditional(uint64, uint64);
                uint64 Increment();
                uint64 Decrement();
                uint64 Add(uint64);
                operator const uint64();
                uint64 operator=(uint64);
                uint64 operator+=(uint64);
                uint64 operator-=(uint64);
                uint64 operator++(int);
                uint64 operator++();
                uint64 operator--(int);
                uint64 operator--();
            protected:
                const uint64 mValue;  // 0x0
            };

            static_assert(sizeof(AtomicInt_unsigned___int64_) == 0x8, "rw::core::thread::AtomicInt_unsigned___int64_ size mismatch vs pre-release PDB");
        }
    }
}
