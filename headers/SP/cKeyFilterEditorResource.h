#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x59bf5, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cKeyFilterEditorResource : public EA::ResourceMan::KeyFilter
    {
    public:
        cKeyFilterEditorResource(const SP::cKeyFilterEditorResource *);
        cKeyFilterEditorResource(unsigned int);
        virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
    protected:
        int mEntity;  // 0x4
    public:
        virtual ~cKeyFilterEditorResource();
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cKeyFilterEditorResource) == 0x8, "SP::cKeyFilterEditorResource size mismatch vs pre-release PDB");
}
