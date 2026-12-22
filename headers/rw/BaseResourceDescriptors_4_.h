#pragma once
#include "rw/BaseResourceDescriptor.h"
// Generated from App1.pdb TPI stream - type_index=0x529a, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class BaseResourceDescriptor;
}

namespace rw {
    class BaseResourceDescriptors_4_
    {
    public:
        BaseResourceDescriptors_4_();
        rw::BaseResourceDescriptor * GetBaseResourceDescriptor(unsigned int);
        const rw::BaseResourceDescriptor * GetBaseResourceDescriptor(unsigned int) const;
        static unsigned int GetNumberOfBaseResourceTypes();
        rw::BaseResourceDescriptor * begin();
        rw::BaseResourceDescriptor * begin() const;
        rw::BaseResourceDescriptor * end();
        rw::BaseResourceDescriptor * end() const;
        void EndianSwap();
        void Align(const rw::BaseResourceDescriptors_4_ *);
        void Flatten();
        void operator+=(const rw::BaseResourceDescriptors_4_ *);
        void operator-=(const rw::BaseResourceDescriptors_4_ *);
    private:
        rw::BaseResourceDescriptor m_baseResourceDescriptors[4];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(rw::BaseResourceDescriptor)=8)
    public:
        ~BaseResourceDescriptors_4_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(BaseResourceDescriptors_4_) == 0x20, "rw::BaseResourceDescriptors_4_ size mismatch vs pre-release PDB");
}
