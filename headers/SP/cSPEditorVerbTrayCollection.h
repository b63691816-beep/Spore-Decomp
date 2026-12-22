#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
#include "SP/cSPVerbTrayCollection.h"
// Generated from App1.pdb TPI stream - type_index=0x3b4cf, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorVerbTrayCollection : public SP::cSPVerbTrayCollection
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorVerbTrayCollection(const SP::cSPEditorVerbTrayCollection *);
        cSPEditorVerbTrayCollection();
        virtual ~cSPEditorVerbTrayCollection();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Init(EA::UTFWin::IWindow *, EA::ResourceMan::Key, EA::ResourceMan::Key *, int);
        int GetHighestTrayIndex();
        void RemoveTray(int);
    private:
        virtual void InitTrays(EA::ResourceMan::Key, EA::ResourceMan::Key *, int);
        virtual void LayoutCollection();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorVerbTrayCollection) == 0x50, "SP::cSPEditorVerbTrayCollection size mismatch vs pre-release PDB");
}
