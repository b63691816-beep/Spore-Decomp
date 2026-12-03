#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1de5b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SubModeParams_t;
}
namespace SP {
    class cAppModeEditorBase;
}
namespace SP {
    class cSPPlayMode;
}
namespace SP {
    class cSPPlayModeAnimation;
}

namespace SP {
    class cSPPlayModeSubModeBase
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cSPPlayModeSubModeBase(const SP::cSPPlayModeSubModeBase *);
        cSPPlayModeSubModeBase();
        virtual ~cSPPlayModeSubModeBase();
        virtual void Init(SP::SubModeParams_t *);
        virtual void Shutdown();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void Update(unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 HandleButton(int);
        void SetAccessors(SP::cAppModeEditorBase *);
        SP::cAppModeEditorBase * mEditorBaseMode;  // 0x4
        SP::cSPPlayModeAnimation * mAnim;  // 0x8
    protected:
        SP::SubModeParams_t * mSubModeParams;  // 0xc
        SP::cSPPlayMode * mPlayMode;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeSubModeBase) == 0x14, "SP::cSPPlayModeSubModeBase size mismatch vs pre-release PDB");
}
