#pragma once
#include "rw/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x449d9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Resource;
}

namespace rw {
    class PtrAndResource
    {
    public:
        PtrAndResource(void *, const rw::Resource *);
        PtrAndResource();
        const void * GetPtr();
        const rw::Resource * GetResource();
    private:
        void * m_ptr;  // 0x0
        rw::Resource m_resource;  // 0x4
    };

    static_assert(sizeof(PtrAndResource) == 0x14, "rw::PtrAndResource size mismatch vs pre-release PDB");
}
