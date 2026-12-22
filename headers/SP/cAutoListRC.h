#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { class IRefCount; }}
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_EA__COM__IRefCount_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__COM__IRefCount__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46397, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAutoListRC : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        void AddElement(EA::COM::IRefCount *);
        cAutoListRC(const SP::cAutoListRC *);
        cAutoListRC(EA::COM::IRefCount *);
        cAutoListRC();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        eastl::vector_EA__AutoRefCount_EA__COM__IRefCount__eastl__sp_vector_allocator_ mRefList;  // 0xc
    protected:
        virtual ~cAutoListRC();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAutoListRC) == 0x1c, "SP::cAutoListRC size mismatch vs pre-release PDB");
}
