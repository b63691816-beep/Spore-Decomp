#pragma once
#include "SP/cMWModel.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorBlock; }
#include "SP/cSPEditorHandle.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x3769c, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cSPEditorHandleSpine : public SP::cSPEditorHandle
    {
    public:
        static const unsigned int kHandleType;  // static const/member (value not captured)
        virtual unsigned int GetType();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        cSPEditorHandleSpine(const SP::cSPEditorHandleSpine *);
        cSPEditorHandleSpine();
        virtual ~cSPEditorHandleSpine();
        virtual void PlaceHandle();
        void Init(SP::cSPEditorBlock *, const cSPVector3 *, const cSPMatrix3 *);
        virtual cSPVector3 GetHandlePosition();
        cSPMatrix3 GetHandleAxisAlignment();
        void SetVertebra(SP::cSPEditorBlock *);
        SP::cSPEditorBlock * GetVertebra();
        void SetIsVisible(bool8);
    private:
        cSPVector3 mOffset;  // 0x50
        cSPMatrix3 mOrient;  // 0x5c
        virtual EA::ResourceMan::Key GetPropListKey();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorHandleSpine) == 0x80, "SP::cSPEditorHandleSpine size mismatch vs pre-release PDB");
}
