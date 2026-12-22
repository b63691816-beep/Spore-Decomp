#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x6a5a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIReleaseCallback;
}

namespace SP {
    class cResourceBase : public EA::ResourceMan::Resource
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cResourceBase(const SP::cResourceBase *);
        cResourceBase();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual int GetRefCount();
        bool8 IsRegistered();
        int GetExternalRefCount();
        void SetFinalReleaseCallback(SP::cIReleaseCallback *);
        SP::cIReleaseCallback * GetFinalReleaseCallback();
        void Register();
        void Unregister();
    protected:
        SP::cIReleaseCallback * mReleaseCallback;  // 0x14
    public:
        virtual ~cResourceBase();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cResourceBase) == 0x18, "SP::cResourceBase size mismatch vs pre-release PDB");
}
