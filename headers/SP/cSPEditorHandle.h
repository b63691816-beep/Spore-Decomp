#pragma once
#include "SP/cMWModel.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cMWModel; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x178e7, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSPEditorBlock;
}

namespace SP {
    class cSPEditorHandle : public EA::COM::IUnknown32, public EA::RefCountVTemplate_int_
    {
    public:
        enum eEditorHandleState {
            kEditorHandleRollover = 0,
            kEditorHandleHidden = 1,
            kEditorHandleActive = 2,
            kEditorHandleDefault = 3,
        };
        static const unsigned int kPropTuningEditorHandleColorDefault;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorOverdrawHandleColorDefault;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleColorRollover;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorOverdrawHandleColorRollover;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleColorActive;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorOverdrawHandleColorActive;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleAlphaDefault;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorOverdrawHandleAlphaDefault;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleAlphaRollover;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorOverdrawHandleAlphaRollover;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleAlphaActive;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorOverdrawHandleAlphaActive;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleDefaultScale;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleDefaultModel;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleDefaultOverdrawModel;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleHasOverdraw;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleAnimateInTime;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleAnimateOutTime;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleFadeInTime;  // static const/member (value not captured)
        static const unsigned int kPropTuningEditorHandleFadeOutTime;  // static const/member (value not captured)
        static const unsigned int kHandleType;  // static const/member (value not captured)
        virtual unsigned int GetType();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        cSPEditorHandle(const SP::cSPEditorHandle *);
        cSPEditorHandle();
        virtual ~cSPEditorHandle();
        virtual void PlaceHandle();
        virtual void Init(SP::cSPEditorBlock *, bool8, unsigned int, unsigned int);
        virtual void Shutdown();
        virtual void SetScale(float);
        virtual cSPVector3 GetHandlePosition();
        virtual void SetUIState(bool8, SP::cMWModel::tHighlightTypes);
        virtual void AnimateOn();
        virtual void SetState(SP::cSPEditorHandle::eEditorHandleState, bool8);
        SP::cSPEditorHandle::eEditorHandleState GetState();
        bool8 IsVisible();
        bool8 Matches(SP::cMWModel *);
        SP::cMWModel * GetModel();
        SP::cMWModel * GetOverdrawModel();
        SP::cSPEditorBlock * GetEditorBlock();
    protected:
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0xc
        SP::cSPEditorBlock * mBlock;  // 0x10
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0x14
        EA::AutoRefCount_SP__cMWModel_ mOverdrawModel;  // 0x18
        SP::cSPEditorHandle::eEditorHandleState mCurrentState;  // 0x1c
        float mFadeInTime;  // 0x20
        float mFadeOutTime;  // 0x24
        float mAnimateInTime;  // 0x28
        float mAnimateOutTime;  // 0x2c
        EA::ResourceMan::Key mDefaultModelKey;  // 0x30
        EA::ResourceMan::Key mDefaultOverdrawModelKey;  // 0x3c
        bool8 mHasOverdraw;  // 0x48
        float mDefaultScale;  // 0x4c
        void LoadProps();
        virtual EA::ResourceMan::Key GetPropListKey();
        virtual float GetHandleAlphaForState(SP::cSPEditorHandle::eEditorHandleState);
        virtual float GetOverdrawHandleAlphaForState(SP::cSPEditorHandle::eEditorHandleState);
        virtual cSPColorRGB GetHandleColorForState(SP::cSPEditorHandle::eEditorHandleState);
        virtual cSPColorRGB GetOverdrawHandleColorForState(SP::cSPEditorHandle::eEditorHandleState);
        virtual float GetDefaultHandleScale();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorHandle) == 0x50, "SP::cSPEditorHandle size mismatch vs pre-release PDB");
}
