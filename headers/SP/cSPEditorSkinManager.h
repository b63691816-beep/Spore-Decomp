#pragma once
#include "SP/cEditorUIState.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cMWModel; }
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorSkinPart; }
namespace SP { class cTextureInstance; }
namespace nSPSkinner { class cPaintRequest; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPEditorSkinPart_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintRequest_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/pair_SP__cSPEditorBlock___EA__AutoRefCount_SP__cSPEditorSkinPart___.h"
#include "eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_SP__cSPEditorBlock___EA__AutoRefCount_SP__cSPEditorSkinPart____eastl__s_00fb6c75.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x17a3d, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cAppModeEditorBase;
}
namespace SP {
    class cIModelWorld;
}
namespace SP {
    class cSPEditorModel;
}

namespace SP {
    class cSPEditorSkinManager : public EA::COM::IUnknown32, public EA::RefCountVTemplate_int_
    {
    public:
        enum eSkinIdentifier {
            kSPSkinTorso = 0,
            kSPSkinTorsoAndLimbs = 1,
            kSPSkinDetachedBones = 2,
            kSPSkinNone = 3,
        };
        static const unsigned int kModelGroupSkin;  // static const/member (value not captured)
        static const unsigned int kModelInstanceTorsoSkin;  // static const/member (value not captured)
        static const unsigned int kModelInstanceCompleteSkin;  // static const/member (value not captured)
        static const unsigned int kModelInstanceBoneSkin0;  // static const/member (value not captured)
        static const unsigned int kModelInstancePaletteBoneSkin;  // static const/member (value not captured)
        static const unsigned int kModelInstanceResizeManipulatorBase;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialDefault;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialRollover;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialSelected;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialRolloverSelected;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialInvalid;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialBadPosition;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialHidden;  // static const/member (value not captured)
        static const unsigned int kSkinMaterialPrevent;  // static const/member (value not captured)
        cSPEditorSkinManager(const SP::cSPEditorSkinManager *);
        cSPEditorSkinManager();
        virtual ~cSPEditorSkinManager();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(SP::cAppModeEditorBase *, SP::cSPEditorModel *, SP::cIModelWorld *);
        void UpdateTorso(SP::cEditorUIState);
        void Update(SP::cSPEditorBlock *, bool8, SP::cEditorUIState);
        void UpdatePaintedSkin();
        bool8 PickSkin(SP::cSPEditorSkinManager::eSkinIdentifier, cSPVector3, cSPVector3, cSPVector3 *, cSPVector3 *, float *, bool8);
        SP::cSPEditorBlock * GetBlockOnSkin(SP::cSPEditorSkinManager::eSkinIdentifier, cSPVector3);
        void SetVisibility(SP::cSPEditorSkinManager::eSkinIdentifier, bool8);
        SP::cMWModel * GetModel(SP::cSPEditorSkinManager::eSkinIdentifier);
        bool8 GetPaintingEnabled();
        void SetPaintingEnabled(bool8);
        bool8 RunSkinPaintOnEditorModel(SP::cSPEditorModel *);
        bool8 IsSkinPaintRunning();
        nSPSkinner::cPaintRequest * GetSkinPaintRequest();
        void GetTextures(SP::cTextureInstance * *, SP::cTextureInstance * *);
        SP::cSPEditorSkinPart * GetSkinPart(SP::cSPEditorSkinManager::eSkinIdentifier);
        void Shutdown();
        void SetDefaultMaterial(unsigned int);
        void SetDefaultMaterialToDetachedLimb(unsigned int, SP::cSPEditorBlock *);
        void SetSkinResolutions(float, float);
        SP::cSPEditorSkinPart * CreateSkinObject(SP::cSPEditorBlock *, unsigned int);
    private:
        SP::cAppModeEditorBase * mApp;  // 0xc
        SP::cSPEditorModel * mModel;  // 0x10
        SP::cIModelWorld * mSceneObjectModelWorld;  // 0x14
        EA::AutoRefCount_SP__cSPEditorSkinPart_ mTorsoSkin;  // 0x18
        EA::AutoRefCount_SP__cSPEditorSkinPart_ mCompleteSkin;  // 0x1c
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mPreviousTorsoBlockTransforms;  // 0x20
        eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ mPreviousTorsoBlockPointers;  // 0x30
        eastl::vector_eastl__pair_SP__cSPEditorBlock___EA__AutoRefCount_SP__cSPEditorSkinPart____eastl__sp_vector_allocator_ mLimbSkins;  // 0x40
        EA::AutoRefCount_nSPSkinner__cPaintRequest_ mPaintRequest;  // 0x50
        unsigned int mDefaultMaterial;  // 0x54
        EA::ResourceMan::Key mTextureKey;  // 0x58
        EA::AutoRefCount_SP__cTextureInstance_ mDiffuseTex;  // 0x64
        EA::AutoRefCount_SP__cTextureInstance_ mNormalTex;  // 0x68
        float mPaintResolution;  // 0x6c
        float mRealtimeResolution;  // 0x70
        float mHighQualityResolution;  // 0x74
        bool8 mPaintEnabled;  // 0x78
        bool8 mHairEnabled;  // 0x79
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorSkinManager) == 0x7c, "SP::cSPEditorSkinManager size mismatch vs pre-release PDB");
}
