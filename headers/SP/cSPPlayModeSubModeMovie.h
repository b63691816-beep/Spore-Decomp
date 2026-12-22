#pragma once
#include "EA/Messaging/AutoHandler.h"
#include "SP/cMovieRecordInfo.h"
namespace SP { class SubModeParams_t; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Messaging/IHandler.h"
#include "SP/cSPPlayModeSubModeBase.h"
#include "EA/AutoRefCount_cSPUIMessageBox_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ebcd, size=0x2e4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cIMovieSystem;
}
namespace SP {
    class cMovieRecordInfo;
}
namespace SP {
    class cSPPlayModeUI;
}

namespace SP {
    class cSPPlayModeSubModeMovie : public SP::cSPPlayModeSubModeBase, public EA::Messaging::IHandler
    {
    public:
        enum eMovieDialogType {
            kDialogNone = 0,
            kDialogMovieSaved = 1,
            kDialogYouTubeRegister = 2,
            kDialogYouTubeLogin = 3,
            kDialogYouTubeLoginFail = 4,
            kDialogEmailVideoURL = 5,
            kDialogYouTubeUploadFail = 6,
            kDialogYouTubeSporeLoginCheck = 7,
            kDialogYouTubeSporeRegisterCheck = 8,
            kDialogCheckYouTubeRegistration = 9,
            kDialogVideoURLSent = 10,
            kDialogVideoUploadCancelled = 11,
            kDialogYouTubeWarnEnglishSignup = 12,
            kDialogYouTubeWarnEnglishTOS = 13,
        };
        cSPPlayModeSubModeMovie(const SP::cSPPlayModeSubModeMovie *);
        cSPPlayModeSubModeMovie();
        virtual ~cSPPlayModeSubModeMovie();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void Init(SP::SubModeParams_t *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 HandleButton(int);
        void SetRecordingMsg(bool8, char *);
        void ToggleRecordingIndicator();
        void PostRecordingDone(bool8);
        void ShowRecordingIndicator(bool8);
        void SetMovieResolution(unsigned int, unsigned int);
        void ShowMovieSavedDialog();
        void ShowMovieSavedDialogCustom();
        void HideMovieSavedDialogCustom();
    private:
        void CheckYouTubeRegistration();
        void CheckYouTubeLogin();
        void LoginToYouTube();
        void ShowRegisterWithYouTubeDialog();
        void ShowLoginToYouTubeDialog();
        void HideLoginToYouTubeDialog();
        void ShowYouTubeLoginFailDialog();
        void ShowEmailVideoURLToFriendDialog();
        void ShowYouTubeUploadFailDialog();
        void ShowYouTubeUploadVideoDialog();
        void HideYouTubeUploadVideoDialog();
        void ShowCheckYouTubeRegistrationDialog();
        void HideCheckYouTubeRegistrationDialog();
        void HideConnectionDialog(bool8);
        void SendYouTubeVideoUploadPost();
        void ConstructYouTubeVideoUploadXMLRequest(eastl::basic_string_char_eastl__allocator_ *);
        void ShowYouTubeLoginDialog();
        bool8 GetYTPrompt();
        void LoadSavedPrefs();
        void SavePreferences();
        void SetUpYouTubeErrorMessage(unsigned int);
        void ShowSendVideoURLDialog();
        void SendVideoURL();
        bool8 ConstructVideoURL(const eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        void SetRECVisibility(bool8);
        void ShowYouTubeVideoUploadCancelledDialog();
        bool8 IsLocaleEnglish();
        SP::cIMovieSystem * mMovieSystem;  // 0x18
        SP::cMovieRecordInfo mRecordInfo;  // 0x1c
        SP::cSPPlayModeUI * mUI;  // 0x34
        char mCurrFilename[260];  // 0x38
        char mCurrPathname[260];  // 0x13c
        bool8 mRecording;  // 0x240
        bool8 mRecordingIndicator;  // 0x241
        unsigned int mIndicatorTimer;  // 0x244
        unsigned int mDefaultWidth;  // 0x248
        unsigned int mDefaultHeight;  // 0x24c
        EA::Messaging::AutoHandler mAutoMessages;  // 0x250
        SP::cSPPlayModeSubModeMovie::eMovieDialogType mDialogInProgress;  // 0x264
        EA::AutoRefCount_cSPUIMessageBox_ pmb;  // 0x268
        eastl::basic_string_char_eastl__allocator_ mYTAuthToken;  // 0x26c
        eastl::basic_string_char_eastl__allocator_ mYTUsername;  // 0x27c
        eastl::basic_string_wchar_t_eastl__allocator_ mYTVideoURL;  // 0x28c
        bool8 mRegisterSuccess;  // 0x29c
        bool8 mRegisterCheckComplete;  // 0x29d
        bool8 mDoRegisterCheck;  // 0x29e
        bool8 mLoginSuccess;  // 0x29f
        bool8 mLoginCheckComplete;  // 0x2a0
        bool8 mDoLoginCheck;  // 0x2a1
        bool8 mVideoUploadSuccess;  // 0x2a2
        bool8 mDoVideoUpload;  // 0x2a3
        bool8 mVideoUploadComplete;  // 0x2a4
        bool8 mEnableYouTubeVideoUpload;  // 0x2a5
        unsigned int mYTStatusCode;  // 0x2a8
        eastl::basic_string_char_eastl__allocator_ mYTStatusMessage;  // 0x2ac
        eastl::basic_string_wchar_t_eastl__allocator_ mYTErrorMessage;  // 0x2bc
        bool8 mForceEnableVideoUpload;  // 0x2cc
        eastl::basic_string_char_eastl__allocator_ mYTPassword;  // 0x2d0
        bool8 mbYTPrompt;  // 0x2e0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeSubModeMovie) == 0x2e4, "SP::cSPPlayModeSubModeMovie size mismatch vs pre-release PDB");
}
