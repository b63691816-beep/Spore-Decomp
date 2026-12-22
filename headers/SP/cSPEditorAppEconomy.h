#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cSPEditorBlock; }
namespace SP { class cString; }
#include "SP/cSPEditorEconomy.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab3f, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAppEconomy : public SP::cSPEditorEconomy
    {
    public:
        static const int kBlockComplexity;  // static const/member (value not captured)
        static const int kBoneComplexity;  // static const/member (value not captured)
        static const int kBlockCount;  // static const/member (value not captured)
        cSPEditorAppEconomy(const SP::cSPEditorAppEconomy *);
        cSPEditorAppEconomy();
        virtual ~cSPEditorAppEconomy();
        virtual int GetWealth(int);
        virtual bool8 CanAfford(const EA::ResourceMan::Key *);
        virtual bool8 CanAfford(int, int);
        virtual SP::cSPEditorEconomy::eAffordType CanAffordWithReason(const EA::ResourceMan::Key *, SP::cString *);
        void Init(int);
        virtual void SetBalanceCap(int, int);
        virtual void EnforceBalanceCap(int);
        virtual void AdjustWealth(int, int);
        virtual void SetWealth(int, int);
        virtual bool8 CanAffordBlock(SP::cSPEditorBlock *);
        virtual void AddBlockValue(SP::cSPEditorBlock *);
        virtual void DeductBlockValue(SP::cSPEditorBlock *);
        virtual bool8 CanAffordBlockPile(SP::cSPEditorBlock *);
        virtual void DeductBlockPileValue(SP::cSPEditorBlock *);
    private:
        eastl::vector_int_eastl__sp_vector_allocator_ mBalances;  // 0x8
        eastl::vector_int_eastl__sp_vector_allocator_ mBalanceCaps;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorAppEconomy) == 0x28, "SP::cSPEditorAppEconomy size mismatch vs pre-release PDB");
}
