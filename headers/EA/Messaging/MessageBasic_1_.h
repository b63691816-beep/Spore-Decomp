#pragma once
// Generated from App1.pdb TPI stream - type_index=0xfd5f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasic_1_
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
            EA::Messaging::MessageBasic_1_::Data mData[1];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(Data)=8)
            unsigned int mId;  // 0x8
            MessageBasic_1_(unsigned int);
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

        static_assert(sizeof(MessageBasic_1_) == 0x10, "EA::Messaging::MessageBasic_1_ size mismatch vs pre-release PDB");
    }
}
