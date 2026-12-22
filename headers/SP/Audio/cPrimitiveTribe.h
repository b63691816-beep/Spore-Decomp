#pragma once
namespace SP { class cTribeHut; }
#include "EA/Audio/PrimitiveBase.h"
// Generated from App1.pdb TPI stream - type_index=0xecda, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cPrimitiveTribe : public EA::Audio::PrimitiveBase
        {
        public:
            virtual bool8 Init();
            virtual void Update(float, int);
        protected:
            static bool8 IsNotPlayerHut(const SP::cTribeHut *);
            float mTribeDistance;  // 0x1c
            float mNPCTribeDistance;  // 0x20
            float mTribeCount;  // 0x24
            float mNPCTribeCount;  // 0x28
            float mRelationship;  // 0x2c
        public:
            cPrimitiveTribe(const SP::Audio::cPrimitiveTribe *);
            cPrimitiveTribe();
            virtual ~cPrimitiveTribe();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPrimitiveTribe) == 0x30, "SP::Audio::cPrimitiveTribe size mismatch vs pre-release PDB");
    }
}
