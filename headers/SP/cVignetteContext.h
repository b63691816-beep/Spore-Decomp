#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cICinematicGameContext.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__7a3975ee.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3361a, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVignetteContext : public SP::cICinematicGameContext, private EA::RefCountVTemplate_int_
    {
    public:
        cVignetteContext(const SP::cVignetteContext *);
        cVignetteContext();
        virtual ~cVignetteContext();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void AddVignette(unsigned int, unsigned int);
        eastl::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mVignettes;  // 0xc
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVignetteContext) == 0x2c, "SP::cVignetteContext size mismatch vs pre-release PDB");
}
