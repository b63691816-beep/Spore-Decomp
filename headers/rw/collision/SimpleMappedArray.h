#pragma once
#include "rw/collision/Aggregate.h"
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace collision { class VolumeBBoxQuery; }}
namespace rw { namespace collision { class VolumeLineQuery; }}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "rw/collision/MappedArray.h"
// Generated from App1.pdb TPI stream - type_index=0x15fa0, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class SimpleMappedArray : public rw::collision::MappedArray
        {
        protected:
            SimpleMappedArray(const rw::collision::SimpleMappedArray *);
            SimpleMappedArray(unsigned int, rw::collision::Aggregate::VTable *, unsigned int);
        public:
            unsigned int GetSizeThis();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, const rw::collision::Aggregate::VTable *, unsigned int);
            static rw::collision::SimpleMappedArray * Initialize(const rw::Resource *, unsigned int, rw::collision::Aggregate::VTable *, unsigned int);
            void Release();
            void UpdateThis();
            unsigned int LineIntersectionQueryThis(rw::collision::VolumeLineQuery *, const rw::math::vpu::Matrix44Affine *);
            unsigned int BBoxOverlapQueryThis(rw::collision::VolumeBBoxQuery *, const rw::math::vpu::Matrix44Affine *);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
        private:
            static rw::collision::Aggregate::VTable sm_vTable;  // static const/member (value not captured)
        };

        static_assert(sizeof(SimpleMappedArray) == 0x40, "rw::collision::SimpleMappedArray size mismatch vs pre-release PDB");
    }
}
