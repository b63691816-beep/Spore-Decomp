#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9136, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class MessageBasic_5_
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
            EA::Messaging::MessageBasic_5_::Data mData[5];  // 0x0  (was [40] in PDB dump: dim was bytes, sizeof(Data)=8)
            unsigned int mId;  // 0x28
            MessageBasic_5_(unsigned int);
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

        static_assert(sizeof(MessageBasic_5_) == 0x30, "EA::Messaging::MessageBasic_5_ size mismatch vs pre-release PDB");
    }
}
