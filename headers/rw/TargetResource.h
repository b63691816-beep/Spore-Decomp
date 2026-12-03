#pragma once
#include "rw/Resource.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x52c8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class TargetResource
    {
    public:
        TargetResource(const rw::Resource *);
        TargetResource();
        ~TargetResource();
        rw::Resource ToResource();
        void FromResource(const rw::Resource *);
    private:
        void * m_baseResources[4];  // 0x0  (was [16] in PDB dump: dim was bytes, sizeof(void *)=4)
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TargetResource) == 0x10, "rw::TargetResource size mismatch vs pre-release PDB");
}
