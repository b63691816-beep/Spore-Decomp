#pragma once
namespace rw { class BaseResourceDescriptors_4_; }
#include "rw/BaseResourceDescriptors_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x52bb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class BaseResources_4_
    {
    public:
        BaseResources_4_();
        operator bool();
        void * * GetBaseResource(unsigned int);
        void * * GetBaseResource(unsigned int) const;
        static unsigned int GetNumberOfBaseResourceTypes();
        void * * begin();
        void * * begin() const;
        void * * end();
        void * * end() const;
        unsigned int IsAligned(const rw::BaseResourceDescriptors_4_ *);
        void Align(const rw::BaseResourceDescriptors_4_ *);
        void operator+=(const rw::BaseResourceDescriptors_4_ *);
        void FromMemoryBlock(void *, const rw::BaseResourceDescriptors_4_ *);
    private:
        void * m_baseResources[4];  // 0x0  (was [16] in PDB dump: dim was bytes, sizeof(void *)=4)
    };

    static_assert(sizeof(BaseResources_4_) == 0x10, "rw::BaseResources_4_ size mismatch vs pre-release PDB");
}
