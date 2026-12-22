#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cMWModel; }
#include "EA/COM/IUnknown32.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x27a31, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
class cSPVector3;

namespace SP {
    class cSPNewSwatch : public EA::Messaging::IHandlerRC, public EA::COM::IUnknown32, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        cSPNewSwatch(const SP::cSPNewSwatch *);
        cSPNewSwatch();
        virtual ~cSPNewSwatch();
        void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWindow *);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8);
        bool8 IsVisible();
        EA::UTFWin::IWindow * GetWindow();
        void SetCamera(unsigned int);
        void SetModel(const EA::ResourceMan::Key *);
        SP::cMWModel * GetModel();
        SP::cAnimatingCreature * GetCreature();
        float GetViewportScale();
        void SetViewportScale(float);
        void SetArea(EA::RectT_float_);
        EA::RectT_float_ GetArea();
        void SetPosition(EA::Point2DT_float_);
        EA::Point2DT_float_ GetPosition();
        void SetRotationAxis(cSPVector3);
        void SetRotationAngle(float);
    private:
        void OnBakingIsDone();
        void SetDefaultDeforms();
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWindow;  // 0x10
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0x14
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimatingCreature;  // 0x18
        unsigned int mCameraID;  // 0x1c
        cSPVector3 mRotationAxis;  // 0x20
        float mActualAngle;  // 0x2c
        float mTargetAngle;  // 0x30
        float mActualViewportScale;  // 0x34
        float mTargetViewportScale;  // 0x38
        bool8 mModelLoaded;  // 0x3c
        bool8 mBakeComplete;  // 0x3d
        bool8 mBakedAsset;  // 0x3e
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPNewSwatch) == 0x54, "SP::cSPNewSwatch size mismatch vs pre-release PDB");
}
