#pragma once
#include "eastl/allocator.h"
namespace eastl { class allocator; }
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c719, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapBase : public EA::RefCountTemplate_int_
    {
    public:
        class allocator_128 : public eastl::allocator
        {
        public:
            allocator_128(const SP::cTerrainMapBase::allocator_128 *);
            allocator_128(const eastl::allocator *);
            allocator_128(const char *);
            allocator_128();
            void * allocate(unsigned int, unsigned int, unsigned int, int);
            void * allocate(unsigned int, int);
            bool8 operator==(const SP::cTerrainMapBase::allocator_128 *);
            bool8 operator!=(const SP::cTerrainMapBase::allocator_128 *);
        };
        cTerrainMapBase(const SP::cTerrainMapBase *);
        cTerrainMapBase(unsigned int);
        cTerrainMapBase();
        unsigned int GetFaceSize();
        virtual unsigned char * GetDataPtr() = 0;
        unsigned int GetModCount();
        void IncModCount();
    protected:
        unsigned int mFaceSize;  // 0x8
        unsigned int mModCount;  // 0xc
    public:
        virtual ~cTerrainMapBase();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapBase) == 0x10, "SP::cTerrainMapBase size mismatch vs pre-release PDB");
}
