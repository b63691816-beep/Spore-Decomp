#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Resource.h"
#include "eastl/vector_float_SP__SP_STL_Sound_.h"
#include "eastl/vector_unsigned_int_SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x914d, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cResourceCityMusic : public EA::ResourceMan::Resource
        {
        public:
            cResourceCityMusic(const SP::Audio::cResourceCityMusic *);
            cResourceCityMusic();
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void * AsInterface(EA::COM::InterfaceId);
            unsigned int mRhythm;  // 0x14
            unsigned int mInstrument;  // 0x18
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mPitches;  // 0x1c
            eastl::vector_float_SP__SP_STL_Sound_ mDurations;  // 0x2c
            eastl::vector_unsigned_int_SP__SP_STL_Sound_ mAmbiences;  // 0x3c
            eastl::vector_float_SP__SP_STL_Sound_ mVolumes;  // 0x4c
            virtual ~cResourceCityMusic();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResourceCityMusic) == 0x5c, "SP::Audio::cResourceCityMusic size mismatch vs pre-release PDB");
    }
}
