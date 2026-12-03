#pragma once
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cMapBase.h"
#include "EA/RectT_float_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x11f7c, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIResources;
    }
}

namespace EA {
    namespace Swarm {
        class cImageMapBase : public EA::Swarm::cMapBase
        {
        public:
            cImageMapBase(const EA::Swarm::cImageMapBase *);
            cImageMapBase();
            virtual ~cImageMapBase();
            virtual void GetBounds(EA::Swarm::cBoundingBox *);
            virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual bool8 InWorldSpace();
            void GetCell(float, float, int *, int *, float *, float *);
        protected:
            EA::RectT_float_ mBounds;  // 0xc
            bool8 mWorldSpace;  // 0x1c
            int mNumSamplesX;  // 0x20
            int mNumSamplesY;  // 0x24
            float mInvCellWidthX;  // 0x28
            float mInvCellWidthY;  // 0x2c
            int mDataID;  // 0x30
            bool8 mHasData;  // 0x34
            EA::Swarm::cIResources * mResources;  // 0x38
            bool8 mTile;  // 0x3c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cImageMapBase) == 0x40, "EA::Swarm::cImageMapBase size mismatch vs pre-release PDB");
    }
}
