#pragma once
// Generated from App1.pdb TPI stream - type_index=0x985b, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasic_15_
        {
        public:
        union Data
            {
            public:
                unsigned int mUint32;  // 0x0
                uint64 mUint64;  // 0x0
                float mFloat;  // 0x0
                double mDouble;  // 0x0
                void * mpVoid;  // 0x0
            };
            EA::Messaging::MessageBasic_15_::Data mData[15];  // 0x0  (was [120] in PDB dump: dim was bytes, sizeof(Data)=8)
            unsigned int mId;  // 0x78
            MessageBasic_15_(unsigned int);
            unsigned int GetUint32(unsigned int);
            void SetUint32(unsigned int, unsigned int);
            uint64 GetUint64(unsigned int);
            void SetUint64(unsigned int, uint64);
            float GetFloat(unsigned int);
            void SetFloat(unsigned int, float);
            double GetDouble(unsigned int);
            void SetDouble(unsigned int, double);
            void * GetVoidPtr(unsigned int);
            void SetVoidPtr(unsigned int, void *);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(MessageBasic_15_) == 0x80, "EA::Messaging::MessageBasic_15_ size mismatch vs pre-release PDB");
    }
}
