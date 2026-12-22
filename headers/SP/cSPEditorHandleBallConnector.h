#pragma once
#include "SP/cMWModel.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorBlock; }
#include "SP/cSPEditorHandle.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x366b0, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandleBallConnector : public SP::cSPEditorHandle
    {
    public:
        static const unsigned int kHandleType;  // static const/member (value not captured)
        virtual unsigned int GetType();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(SP::cSPEditorBlock *);
        virtual void PlaceHandle();
        virtual cSPVector3 GetHandlePosition();
        cSPEditorHandleBallConnector(const SP::cSPEditorHandleBallConnector *);
        cSPEditorHandleBallConnector();
        virtual ~cSPEditorHandleBallConnector();
    private:
        virtual EA::ResourceMan::Key GetPropListKey();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorHandleBallConnector) == 0x50, "SP::cSPEditorHandleBallConnector size mismatch vs pre-release PDB");
}
