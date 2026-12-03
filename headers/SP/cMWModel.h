#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cIModelWorld; }
#include "SP/cMWObject.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/bitset_32_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x7176, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPBoundingBox;
class cSPColorRGB;

namespace SP {
    class cMWModel : public SP::cMWObject
    {
    public:
        enum tHighlightTypes {
            kHighlightTypeSelected = 0,
            kHighlightTypeInvalid = 1,
            kHighlightTypeRollover = 2,
            kHighlightTypeRolloverSelected = 3,
            kHighlightEditorRollover = 4,
            kHighlightEditorInvalid = 5,
            kHighlightEditorSelected = 6,
            kHighlightEditorRolloverSelected = 7,
            kHighlightEditorGhost = 8,
            kHighlightEditorBlank = 9,
            kHighlightEditorBadPosition = 10,
            kHighlightEditorPrevent = 11,
            kMaxHighlightTypes = 12,
        };
        enum tFlags {
            kFlagVisible = 0,
            kFlagApplyColor = 1,
            kFlagApplyColorAsIdentity = 2,
            kFlagSelectionHighlight = 3,
            kFlagAboveGround = 4,
            kFlagLocalZUp = 5,
            kFlagDebugShowDescription = 6,
            kFlagVisualScale = 7,
            kFlagCustomPickLevel = 8,
            kFlagOverrideBounds = 9,
            kFlagApplyNightLights = 10,
            kMaxPublicFlags = 11,
            kFlagLoaded = 11,
            kFlagInWorld = 12,
            kFlagPropBoundingBox = 13,
            kFlagPropBoundingRadius = 14,
            kFlagPlaceholder = 15,
            kFlagEffectsInRange = 16,
            kMaxFlags = 17,
        };
        eastl::bitset_32_ mGroups;  // 0x44
        cSPColorRGB mColor;  // 0x48
        float mAlpha;  // 0x54
        unsigned char mHighlightType;  // 0x58
        unsigned char mCustomPickLevel;  // 0x59
        unsigned int mID;  // 0x5c
        EA::AutoRefCount_EA__COM__IUnknown32_ mAttachment;  // 0x60
        unsigned short mModificationCount;  // 0x64
        float mBoundingRadius;  // 0x68
        cSPBoundingBox mBoundingBox;  // 0x6c
        float mCameraLOD;  // 0x84
        float mFrustumLOD;  // 0x88
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x8c
        void SetIsVisible(bool8);
        bool8 IsVisible();
        void AddToWorld();
        void RemoveFromWorld();
        bool8 IsInWorld();
        bool8 IsLoaded();
    protected:
        cMWModel(const SP::cMWModel *);
        cMWModel(SP::cIModelWorld *);
    public:
        ~cMWModel();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMWModel) == 0x90, "SP::cMWModel size mismatch vs pre-release PDB");
}
