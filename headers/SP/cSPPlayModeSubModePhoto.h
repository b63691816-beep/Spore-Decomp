#pragma once
#include "SP/ePlayModePhotoType.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
#include "SP/cSPPlayModePhotoBrowser.h"
namespace EA { namespace UTFWin { class Image; }}
namespace SP { class SubModeParams_t; }
namespace SP { class cJob; }
namespace SP { class cTextureInstance; }
namespace SP { class cWriteJobInfo; }
#include "EA/Messaging/IHandler.h"
#include "SP/cSPPlayModeSubModeBase.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x1def1, size=0xe18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    class Stopwatch;
}
namespace SP {
    class cSPPlayModePhotoBrowser;
}
namespace SP {
    class cSPPlayModeUI;
}

namespace SP {
    class cSPPlayModeSubModePhoto : public SP::cSPPlayModeSubModeBase, public EA::Messaging::IHandler
    {
    private:
        static const unsigned int NUM_POSES;  // static const/member (value not captured)
    public:
        enum ePhotoDialogType {
            kDialogNone = 0,
            kDialogPhotoAction = 1,
            kDialogAreYouSure = 2,
            kDialogPhotoActions = 3,
            kDialogPhotoWriteExitCancel = 4,
            kDialogPhotoWriteExitDone = 5,
            kDialogPhotoSporeLoginCheck = 6,
            kDialogPhotoSporeRegisterCheck = 7,
            kDialogConfirmation = 8,
        };
        enum eControlIDs {
            kPlayModePhoto_WndRoot = 65554484,
            kPlayModePhoto_BtnTakePicture = 61402596,
        };
        virtual bool8 HandleMessage(unsigned int, void *);
        cSPPlayModeSubModePhoto(const SP::cSPPlayModeSubModePhoto *);
        cSPPlayModeSubModePhoto();
        virtual ~cSPPlayModeSubModePhoto();
        virtual void Init(SP::SubModeParams_t *);
        virtual void Shutdown();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void Update(unsigned int);
        virtual bool8 HandleButton(int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        void CaptureImageDone();
        void SetupModelWorld();
        void ResetModelWorld();
        void CaptureScreenshot(const unsigned short);
        void CaptureScreenshotSmall();
        bool8 IsPhotosWriting(bool8);
        bool8 IsPhotoWritingReallyDone();
        void SendPhoto();
        void CloseSendPhotoWindow();
        void FlashPhotoIcon(bool8);
        void StartCameraFlash();
        bool8 IsSendPhotoWinVisible();
        SP::cSPPlayModePhotoBrowser * GetPhotoBrowser();
        void ShowErrorDialog(unsigned int, const wchar_t *);
    private:
        void ToggleCreatureOnly();
        void WriteImageAsync();
        bool8 WriteImagePNG(SP::cJob *);
        bool8 WriteImageJPG(SP::cJob *);
        void PostScreenShotSetup();
        EA::UTFWin::Image * GetImageFromRaster(SP::cTextureInstance *);
        void WritePhotoWithComment(SP::cWriteJobInfo *, SP::ePlayModePhotoType, unsigned int);
        bool8 SendEmailInfoToServer();
        unsigned int mPoseAnimIDs[6];  // 0x18  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mCurrPoseNum;  // 0x30
        unsigned int mBabyEventIDs[6];  // 0x34  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        SP::cSPPlayModeUI * mUI;  // 0x4c
        SP::cSPPlayModePhotoBrowser mPhotoBrowser;  // 0x50
        EA::Stopwatch mPhotoTakePicTimer;  // 0xd60
        EA::Stopwatch mWritingIconTimer;  // 0xd78
        unsigned int mCurrentPhotoID;  // 0xd90
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mFlashEffect;  // 0xd94
        bool8 mbPhotoWriting;  // 0xd98
        bool8 mbPhotoWritingExtra;  // 0xd99
        EA::Stopwatch mWritingExtraTimer;  // 0xda0
        unsigned int mWriteJobCount;  // 0xdb8
        unsigned int mLargeWriteJobCount;  // 0xdbc
        bool8 mbFlashPhotoIcon;  // 0xdc0
        EA::Stopwatch mFlashPhotoIconTimer;  // 0xdc8
        bool8 mbFlashEffectPause;  // 0xde0
        EA::Stopwatch mFlashEffectPauseTimer;  // 0xde8
        SP::cSPPlayModeSubModePhoto::ePhotoDialogType mDialogInProgress;  // 0xe00
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0xe04
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeSubModePhoto) == 0xe18, "SP::cSPPlayModeSubModePhoto size mismatch vs pre-release PDB");
}
