#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cBakeInfo; }
namespace SP { class cBakeStats; }
namespace SP { class cIModelWorld; }
namespace SP { class cPropertyList; }
namespace SP { class cSkinObject; }
namespace eastl { class vector_SP__cEditorModelTool_eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_; }
namespace nSPSkinner { class cPaintRequest; }
#include "eastl/pair_EA__ResourceMan__Key_SP__cBakeInfo_.h"
#include "eastl/vector_SP__cEditorModelTool_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34ba2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIEditorBaker
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        static const int kMaxBakedBlocks;  // static const/member (value not captured)
        static const int kBakeTypeIntoParent;  // static const/member (value not captured)
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Init() = 0;
        virtual void PreShutdown() = 0;
        virtual void Shutdown() = 0;
        virtual void Update() = 0;
        virtual bool8 IsBakingOrBaked(const EA::ResourceMan::Key *) = 0;
        virtual bool8 IsBaked(const EA::ResourceMan::Key *) = 0;
        virtual void SetQueueEnabled(bool8) = 0;
        virtual int GetQueueSize(unsigned int) = 0;
        virtual int GetQueueSize() = 0;
        virtual bool8 GetCurrentKey(EA::ResourceMan::Key *) = 0;
        virtual void GetQueue(eastl::vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 IsBaking(unsigned int) = 0;
        virtual bool8 IsBaking(const EA::ResourceMan::Key *, unsigned int) = 0;
        virtual bool8 IsBaking(const EA::ResourceMan::Key *) = 0;
        virtual bool8 Cancel(unsigned int) = 0;
        virtual bool8 Cancel(const EA::ResourceMan::Key *, unsigned int) = 0;
        virtual bool8 Cancel(const EA::ResourceMan::Key *) = 0;
        virtual bool8 BakeModel(const EA::ResourceMan::Key *, const SP::cBakeInfo *) = 0;
        virtual bool8 QueueBake(const EA::ResourceMan::Key *, const SP::cBakeInfo *) = 0;
        virtual bool8 GetBlockApproximation(unsigned int, unsigned int, const float *, int, cSPVector3 *, cSPVector3 *) = 0;
        virtual SP::cPropertyList * GetBlockPropertyList(unsigned int, unsigned int) = 0;
        virtual SP::cIModelWorld * GetCreatureModelWorld() = 0;
        virtual bool8 InterruptForEditorPaintRequest(nSPSkinner::cPaintRequest *) = 0;
        virtual bool8 TessellateSkin(SP::cSkinObject *, float) = 0;
        virtual bool8 GetTools(const EA::ResourceMan::Key *, eastl::vector_SP__cEditorModelTool_eastl__sp_vector_allocator_ *) = 0;
        virtual void PromoteToData(const EA::ResourceMan::Key *, bool8, const wchar_t *) = 0;
        virtual const SP::cBakeStats * GetBakeStats() = 0;
        virtual const wchar_t * GetStatsString() = 0;
        cIEditorBaker(const SP::cIEditorBaker *);
        cIEditorBaker();
    };

    static_assert(sizeof(cIEditorBaker) == 0x4, "SP::cIEditorBaker size mismatch vs pre-release PDB");
}
