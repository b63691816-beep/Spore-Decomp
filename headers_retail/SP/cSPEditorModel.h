#pragma once
// RETAIL layout (SporeApp.exe, FUN_004adb80 / FUN_004adbc0). sizeof is not asserted.
#include <stddef.h>
#include "SP/cMWPickInfo.h"
#include "cSPBoundingBox.h"
#include "SP/eEditorModelTranslation.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eModelType.h"
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cIModelWorld; }
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorPhysicsWorld; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPBoundingBox_eastl__sp_vector_allocator_; }
namespace eastl { class vector_int_eastl__sp_vector_allocator_; }
#include "SP/cISPEditorNameProvider.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorPhysicsWorld_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPBoundingBox_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x1db99, size=0xe8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eModelType;
}
class cSPColorRGB;

namespace SP {
    class cSPEditorModel : public SP::cISPEditorNameProvider, public EA::RefCountTemplate_int_
    {
    public:
        cSPEditorModel(const SP::cSPEditorModel *);
        cSPEditorModel();
        virtual ~cSPEditorModel();
        bool8 LoadResource(const EA::ResourceMan::Resource *);
        bool8 SaveResource(EA::ResourceMan::Resource *);
        void AddBlock(SP::cSPEditorBlock *, bool8);
        void RemoveBlock(SP::cSPEditorBlock *, bool8, bool8);
        bool8 DeleteBlock(SP::cSPEditorBlock *, bool8);
        bool8 DeleteBlock(unsigned int, bool8);
        SP::cSPEditorBlock * GetBlock(unsigned int);
        unsigned int GetBlockCount();
        void GetComplexityTotals(int *, int *, int *);
        void Update();
        void Hide();
        void ClearAll();
        void Shutdown();
        bool8 Init(SP::cIModelWorld *, SP::cSPEditorPhysicsWorld *, bool8, bool8);
        bool8 AllBlocksLoaded();
        void Copy(SP::cSPEditorModel * *);
        void InitPhysics(SP::cSPEditorPhysicsWorld *);
        SP::cSPEditorPhysicsWorld * GetPhysicsWorld();
        void SetAllCollisionFilterInfo(unsigned int);
        void ResetCollisionFiltersToDefault();
        void RemoveFromPhysicsWorld();
        cSPBoundingBox GetBoundingBox(bool8);
        void GetBBoxes(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *);
        void SetBBoxesOverride(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *);
        void SetBounds(float);
        float GetBounds();
        void SetFeetBounds(float);
        float GetFeetBounds();
        void SetMinHeight(float);
        float GetMinHeight();
        void SetMaxHeight(float);
        float GetMaxHeight();
        void SetMinimumLeglessCreatureHeight(float);
        float GetMinimumLeglessCreatureHeight();
        bool8 ShouldShowHiddenHandles();
        void SetShouldShowHiddenHandles(bool8);
        bool8 ShouldShowBoneLengthHandles();
        void SetShouldShowBoneLengthHandles(bool8);
        bool8 GetUseBoundsForDelete();
        void SetUseBoundsForDelete(bool8);
        cSPVector3 GetCenter(bool8);
        void ToggleSymmetry(bool8);
        bool8 UsingSymmetry();
        bool8 SkinNeedsUpdating();
        void SetSkinNeedsUpdating(bool8);
        unsigned int GetSkinEffect(const unsigned int);
        unsigned int GetSkinEffectSeed(const unsigned int);
        cSPColorRGB GetSkinColor(const unsigned int);
        void SetSkinEffect(const unsigned int, const unsigned int);
        void SetSkinEffectSeed(const unsigned int, const unsigned int);
        void SetSkinColor(const unsigned int, const cSPColorRGB);
        bool8 IsChanged();
        void SetChanged(bool8);
        void SetKey(const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * GetKey();
        virtual void SetName(const wchar_t *);
        virtual const wchar_t * GetName();
        virtual void SetDescription(const wchar_t *);
        virtual const wchar_t * GetDescription();
        const wchar_t * GetCleanFileName();
        SP::eModelType GetModelType();
        void SetModelType(SP::eModelType);
        const eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ * GetBlockList();
        SP::cSPEditorBlock * * GetBlockPointers();
        bool8 PinBlocksToParents();
        void SetBlocksToPinningState(SP::cMWPickInfo::tLevel);
        void SetBlocksToPickingState();
        cSPVector3 GetNearestBlockPointToPoint(cSPVector3, SP::cSPEditorBlock *, bool8, bool8, cSPVector3);
        cSPVector3 GetFarthestBlockPointToPoint(cSPVector3, SP::cSPEditorBlock *, bool8, bool8, cSPVector3);
        void BeginPaint();
        void EndPaint();
        void CalculateRequiredPacks();
        void AddRequiredPack(int);
        const eastl::vector_int_eastl__sp_vector_allocator_ * GetRequiredPacks();
        unsigned int GetTranslationOptions();
        void SetTranslationOptions(unsigned int);
        void AddTranslationOption(SP::eEditorModelTranslation);
        void SetZCorpScore(unsigned int);
        void AlignPositionsWithSymmetrySigns();
    private:
        EA::ResourceMan::Key mKey;  // 0xc
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mBlockList;  // 0x18
        bool8 mbAllBlocksLoaded;  // 0x28
        EA::AutoRefCount_SP__cSPEditorPhysicsWorld_ mPhysicsWorld;  // 0x2c
        bool8 mUseDynamics;  // 0x30
        float mBounds;  // 0x34
        float mFeetBounds;  // 0x38
        float mMinHeight;  // 0x3c
        float mMaxHeight;  // 0x40
        float mMinimumLeglessCreatureHeight;  // 0x44
        unsigned char mUnknown_048[4];  // 0x48, extra retail data (exact position not verified)
        bool8 mShowHiddenHandles;  // 0x4c
        bool8 mShowBoneLengthHandles;  // 0x4d
        bool8 mUseBoundsForDelete;  // 0x4e
        bool8 mUsingSymmetry;  // 0x4f
        bool8 mSkinNeedsUpdating;  // 0x50
        bool8 mChanged;  // 0x51
        unsigned int mModelTranslationOptions;  // 0x54
        SP::eModelType mModelType;  // 0x58
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x5c
        eastl::basic_string_wchar_t_eastl__allocator_ mDescription;  // 0x6c
        eastl::basic_string_wchar_t_eastl__allocator_ mCleanName;  // 0x7c
        unsigned int mSkinEffects[3];  // 0x88  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mSkinEffectSeeds[3];  // 0x94  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPColorRGB mSkinColors[3];  // 0xa0  (was [36] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
        eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ mBBoxesOverride;  // 0xc8
        eastl::vector_int_eastl__sp_vector_allocator_ mRequiredPacks;  // 0xd8
        unsigned int mZCorpScore;  // 0xe8
        cSPVector3 GetBestBlockPointBasedOnDistance(cSPVector3, SP::cSPEditorBlock *, cSPVector3, bool8, bool8, bool8, bool8);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    public:
        static void CheckRetailLayout() {
            static_assert(offsetof(cSPEditorModel, mShowHiddenHandles) == 0x4c, "retail offset");
            static_assert(offsetof(cSPEditorModel, mShowBoneLengthHandles) == 0x4d, "retail offset");
        }
    };

}
