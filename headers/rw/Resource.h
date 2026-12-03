#pragma once
#include "rw/BaseResources_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x52a8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Resource : public rw::BaseResources_4_
    {
    public:
        Resource(void * *);
        void * * GetMemoryResource();
        void * GetMemoryResource() const;
        void * * GetUninitializedResource();
        void * GetUninitializedResource() const;
        void * * GetDisposableResource();
        void * GetDisposableResource() const;
        void * * GetDisposableUninitializedResource();
        void * GetDisposableUninitializedResource() const;
        static const char * GetBaseResourceTypeName(unsigned int);
        static bool8 IsBaseResourceTypeUninitialized(unsigned int);
        static bool8 IsBaseResourceTypeDisposable(unsigned int);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(Resource) == 0x10, "rw::Resource size mismatch vs pre-release PDB");
}
