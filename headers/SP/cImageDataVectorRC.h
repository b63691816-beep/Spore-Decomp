#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cImageDataRaw_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cImageDataRaw__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x349aa, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageDataVectorRC : public eastl::vector_EA__AutoRefCount_SP__cImageDataRaw__eastl__sp_vector_allocator_, public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cImageDataVectorRC(const SP::cImageDataVectorRC *);
        cImageDataVectorRC();
        virtual ~cImageDataVectorRC();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageDataVectorRC) == 0x1c, "SP::cImageDataVectorRC size mismatch vs pre-release PDB");
}
