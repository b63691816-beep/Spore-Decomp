#pragma once
#include "EA/Swarm/cDescription.h"
#include "EA/RectT_float_.h"
#include "eastl/bitset_10_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d747, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cMapsDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 0,
                kMinVersion = 0,
            };
        enum tMapType {
                kMapTest = 0,
                kMapBitmap = 1,
                kMapMono = 2,
                kMapColour = 3,
                kMapColourAdvect = 4,
                kMapColourForce = 5,
                kMapOp = 6,
                kMapBitCube = 7,
                kMapMonoCube = 8,
                kMaxMapTypes = 9,
            };
        enum tFlags {
                kFlagWorldSpace = 0,
                kFlagTile = 1,
                kFlagMapArg0 = 2,
                kFlagMapArg1 = 3,
                kFlagMapArg2 = 4,
                kFlagMapArg3 = 5,
                kFlagValueArg0 = 6,
                kFlagValueArg1 = 7,
                kFlagValueArg2 = 8,
                kFlagValueArg3 = 9,
                kMaxFlags = 10,
            };
        enum tChannelType {
                kChannelBlue = 0,
                kChannelGreen = 1,
                kChannelRed = 2,
                kChannelAlpha = 3,
                kChannelAll = 4,
                kMaxChannelTypes = 5,
            };
            uint64 mMapID;  // 0x8
            eastl::bitset_10_ mFlags;  // 0x10
            EA::Swarm::cMapsDescription::tMapType mMapType;  // 0x14
            uint64 mImageID;  // 0x18
            EA::RectT_float_ mBounds;  // 0x20
            char mChannel;  // 0x30
            char mOpKind;  // 0x31
            uint64 mOpArgMapID[4];  // 0x38  (was [32] in PDB dump: dim was bytes, sizeof(uint64)=8)
            rw::math::fpu::Vector4Template_float_0_ mOpArgValue[4];  // 0x58  (was [64] in PDB dump: dim was bytes, sizeof(rw::math::fpu::Vector4Template_float_0_)=16)
            cMapsDescription(const EA::Swarm::cMapsDescription *);
            cMapsDescription();
            virtual ~cMapsDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMapsDescription) == 0x98, "EA::Swarm::cMapsDescription size mismatch vs pre-release PDB");
    }
}
