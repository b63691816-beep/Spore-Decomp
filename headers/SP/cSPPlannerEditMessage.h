#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/Editor/eEditorConfig.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x27b74, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace Editor {
        enum eEditorConfig;
    }
}

namespace SP {
    class cSPPlannerEditMessage : public EA::Messaging::IMessageRC, public EA::RefCountTemplate_int_
    {
    public:
        SP::Editor::eEditorConfig mWhichEditor;  // 0xc
        EA::ResourceMan::Key mModelKey;  // 0x10
        unsigned int mData;  // 0x1c
        virtual int AddRef();
        virtual int Release();
        cSPPlannerEditMessage(const SP::cSPPlannerEditMessage *);
        cSPPlannerEditMessage();
        virtual ~cSPPlannerEditMessage();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlannerEditMessage) == 0x20, "SP::cSPPlannerEditMessage size mismatch vs pre-release PDB");
}
