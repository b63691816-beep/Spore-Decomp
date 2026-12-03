#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class HTTPResponse; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/XHTML/Resource/IAuthenticationService.h"
#include "EA/AutoRefCount_SP__Pollen__cRegistrationDialog_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x956f, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "cSPUILayout.h"

namespace SP {
    namespace Pollen {
        class cAuthManager : public EA::UTFWin::IWinProc, private EA::UTFWin::IModalWindowCallback, public EA::Messaging::IHandler, public EA::XHTML::Resource::IAuthenticationService
        {
        public:
        enum eLoginDialogType {
                kDialogNone = 0,
                kDialogLoginFailed = 1,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            cAuthManager(const SP::Pollen::cAuthManager *);
            cAuthManager();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
            virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual bool8 AddCredentials(EA::Internet::HTTPResponse *, EA::Internet::HTTPRequest *);
            bool8 Init();
            bool8 Shutdown();
            void SetCredentials(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
            void GetCredentials(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
            void SetPlayOffline(bool8);
            bool8 GetPlayOffline();
            void SetPromptOnStartup(bool8);
            bool8 GetPromptOnStartup();
            const eastl::basic_string_char_eastl__allocator_ * GetUser();
            const eastl::basic_string_char_eastl__allocator_ * GetPassword();
            void SetScreenName(eastl::basic_string_wchar_t_eastl__allocator_ *);
            void SetScreenName(eastl::basic_string_char_eastl__allocator_ *);
            const eastl::basic_string_char_eastl__allocator_ * GetScreenName();
            int GetUserId();
            void SetUserEAId(uint64);
            uint64 GetUserEAId();
            void DoLoginReg(bool8);
            void DoLoginReg();
            void ShowLoginDialog(bool8);
            void ServerLogin();
            void ProcessLoginResults(short);
            void SavePreferrences();
            bool8 GetRegistered();
            void SetLoginDialogVisible(bool8);
        protected:
            void SetOfflineUserID();
            void InitialLogin();
            void EndLoginDialog();
            void CollectDialogInfo();
            void LoadSavedPrefs();
            eastl::basic_string_char_eastl__allocator_ mUser;  // 0x14
            eastl::basic_string_char_eastl__allocator_ mPassword;  // 0x24
            eastl::basic_string_char_eastl__allocator_ mScreenName;  // 0x34
            uint64 mnUserServerID;  // 0x48
            unsigned int mnUserLocalID;  // 0x50
            bool8 mbPlayOffline;  // 0x54
            bool8 mbPrompt;  // 0x55
            cSPUILayout * mpLoginLayout;  // 0x58
            bool8 mbDontSavePrefs;  // 0x5c
            SP::Pollen::cAuthManager::eLoginDialogType mDialogInProgress;  // 0x60
            EA::AutoRefCount_SP__Pollen__cRegistrationDialog_ pReg;  // 0x64
        public:
            virtual ~cAuthManager();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAuthManager) == 0x68, "SP::Pollen::cAuthManager size mismatch vs pre-release PDB");
    }
}
