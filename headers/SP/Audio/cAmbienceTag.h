#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x10f4e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace Audio {
        class cAmbienceTag
        {
        public:
        enum __unnamed {
                kFlagInUse = 1,
            };
            cAmbienceTag(const SP::Audio::cAmbienceTag *);
            cAmbienceTag();
            bool8 Free();
            void SetFlag(unsigned int, bool8);
            void Release();
            const cSPVector3 * Position();
            void SetPosition(const cSPVector3 *);
            unsigned int Type();
            void SetType(unsigned int);
            unsigned int Id();
            void SetId(unsigned int);
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
        protected:
            unsigned int mFlags;  // 0x0
            unsigned int mType;  // 0x4
            cSPVector3 mPosition;  // 0x8
            unsigned int mInstanceId;  // 0x14
        };

        static_assert(sizeof(cAmbienceTag) == 0x18, "SP::Audio::cAmbienceTag size mismatch vs pre-release PDB");
    }
}
