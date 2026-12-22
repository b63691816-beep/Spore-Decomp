#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5689, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class AtomicInt___int64_
            {
            public:
                AtomicInt___int64_(int64);
                AtomicInt___int64_();
                int64 GetValueRaw();
                int64 GetValue();
                int64 SetValue(int64);
                bool8 SetValueConditional(int64, int64);
                int64 Increment();
                int64 Decrement();
                int64 Add(int64);
                operator const int64();
                int64 operator=(int64);
                int64 operator+=(int64);
                int64 operator-=(int64);
                int64 operator++(int);
                int64 operator++();
                int64 operator--(int);
                int64 operator--();
            protected:
                const int64 mValue;  // 0x0
            };

            static_assert(sizeof(AtomicInt___int64_) == 0x8, "rw::core::thread::AtomicInt___int64_ size mismatch vs pre-release PDB");
        }
    }
}
