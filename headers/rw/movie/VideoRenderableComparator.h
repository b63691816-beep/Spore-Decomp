#pragma once
#include "rw/Relation.h"
#include "rw/IComparator.h"
// Generated from App1.pdb TPI stream - type_index=0x411a7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class VideoRenderableComparator : public rw::IComparator
        {
        public:
            virtual rw::Relation Compare(const void *, const void *);
            VideoRenderableComparator(const rw::movie::VideoRenderableComparator *);
            VideoRenderableComparator();
            virtual ~VideoRenderableComparator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VideoRenderableComparator) == 0x4, "rw::movie::VideoRenderableComparator size mismatch vs pre-release PDB");
    }
}
