#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
// Generated from App1.pdb TPI stream - type_index=0x29c79, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlaceholderColonyEditorCursorAttachment : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        cSPPlaceholderColonyEditorCursorAttachment(const SP::cSPPlaceholderColonyEditorCursorAttachment *);
        cSPPlaceholderColonyEditorCursorAttachment();
        virtual ~cSPPlaceholderColonyEditorCursorAttachment();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlaceholderColonyEditorCursorAttachment) == 0xb0, "SP::cSPPlaceholderColonyEditorCursorAttachment size mismatch vs pre-release PDB");
}
