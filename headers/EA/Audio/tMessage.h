#pragma once
#include "EA/Messaging/MessageBasicRC_15_.h"
#include "eastl/bitset_15_.h"
// Generated from App1.pdb TPI stream - type_index=0x9821, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class tMessage : public EA::Messaging::MessageBasicRC_15_
        {
        public:
            tMessage(const EA::Audio::tMessage *);
            tMessage(unsigned int);
            virtual ~tMessage();
            unsigned int Id();
            bool8 Has(unsigned int);
            void Clear(unsigned int);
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
        protected:
            eastl::bitset_15_ mHasFlags;  // 0x88
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(tMessage) == 0x90, "EA::Audio::tMessage size mismatch vs pre-release PDB");
    }
}
