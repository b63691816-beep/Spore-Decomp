#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_SP__cPropertyUI_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4eab5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIPropertyEditor : public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIPropertyEditor(const SP::cSPUIPropertyEditor *);
        cSPUIPropertyEditor();
        virtual ~cSPUIPropertyEditor();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init();
        void Shutdown();
    protected:
        EA::AutoRefCount_SP__cPropertyUI_ mPropUI;  // 0xc
        bool8 mInitialized;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIPropertyEditor) == 0x14, "SP::cSPUIPropertyEditor size mismatch vs pre-release PDB");
}
