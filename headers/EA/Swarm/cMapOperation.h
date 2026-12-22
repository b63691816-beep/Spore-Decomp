#pragma once
namespace EA { class RectT_float_; }
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace EA { namespace Swarm { class cIResources; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector4Template_float_0_; }}}
#include "EA/Swarm/cMapBase.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/AutoRefCount_EA__Swarm__cIResources_.h"
#include "EA/RectT_float_.h"
#include "eastl/bitset_3_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d76c, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cMapOperation : public EA::Swarm::cMapBase
        {
        public:
        enum tOperationKind {
                kSet = 0,
                kAdd = 1,
                kMultiply = 2,
                kSubtract = 3,
                kMin = 4,
                kMax = 5,
                kMultiplyAdd = 6,
                kMaxOperationKinds = 7,
            };
        enum tFlags {
                kFlagInvertArg1 = 0,
                kFlagInvertArg2 = 1,
                kFlagInvertArg3 = 2,
                kMaxFlags = 3,
            };
            eastl::bitset_3_ mFlags;  // 0xc
            cMapOperation(const EA::Swarm::cMapOperation *);
            cMapOperation();
            virtual void Start();
            virtual void Finish();
            virtual unsigned int ModificationCount();
            virtual void GetBounds(EA::Swarm::cBoundingBox *);
            virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual bool8 InWorldSpace();
            virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *);
            virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *);
            void Init(EA::Swarm::cMapOperation::tOperationKind, const EA::RectT_float_ *, EA::Swarm::cIResources *);
            void SetValue(int, const rw::math::fpu::Vector4Template_float_0_ *);
            void SetMap(int, uint64);
        protected:
            int mUseCount;  // 0x10
            EA::Swarm::cMapOperation::tOperationKind mOperationKind;  // 0x14
            EA::RectT_float_ mBounds;  // 0x18
            uint64 mMapID1;  // 0x28
            uint64 mMapID2;  // 0x30
            uint64 mMapID3;  // 0x38
            rw::math::fpu::Vector4Template_float_0_ mValue1;  // 0x40
            rw::math::fpu::Vector4Template_float_0_ mValue2;  // 0x50
            rw::math::fpu::Vector4Template_float_0_ mValue3;  // 0x60
            EA::AutoRefCount_EA__Swarm__cIMap_ mMap1;  // 0x70
            EA::AutoRefCount_EA__Swarm__cIMap_ mMap2;  // 0x74
            EA::AutoRefCount_EA__Swarm__cIMap_ mMap3;  // 0x78
            EA::AutoRefCount_EA__Swarm__cIResources_ mResources;  // 0x7c
        public:
            virtual ~cMapOperation();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMapOperation) == 0x80, "EA::Swarm::cMapOperation size mismatch vs pre-release PDB");
    }
}
