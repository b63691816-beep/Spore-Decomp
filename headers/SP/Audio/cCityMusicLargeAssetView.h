#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPAssetData; }
#include "EA/UTFWin/IWinProc.h"
#include "SP/cISPLargeAssetView.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__Audio__cCityMusicViewer_.h"
#include "EA/AutoRefCount_SP__Audio__cPlayerCityMusic_.h"
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xfeee, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cCityMusicLargeAssetView : public SP::cISPLargeAssetView, public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            cCityMusicLargeAssetView(const SP::Audio::cCityMusicLargeAssetView *);
            cCityMusicLargeAssetView();
            virtual ~cCityMusicLargeAssetView();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual bool8 Show(EA::UTFWin::IWindow *, SP::cSPAssetData *, unsigned int, bool8);
            virtual void Hide();
            virtual bool8 IsVisible();
            virtual void Update(unsigned int);
            void InitLayout();
            void UnloadLayout();
            bool8 GetIsLoaded();
        private:
            void LoadLayout();
            static void ReloadCallback(void *, cSPUILayout *, bool8);
            EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x10
            EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x14
            EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x18
            EA::AutoRefCount_EA__UTFWin__IWindow_ mWinInputBlocker;  // 0x1c
            EA::AutoRefCount_EA__UTFWin__IWindow_ mWinName;  // 0x20
            EA::AutoRefCount_EA__UTFWin__IWindow_ mWinAuthor;  // 0x24
            EA::AutoRefCount_EA__UTFWin__IWindow_ mWinDescription;  // 0x28
            EA::AutoRefCount_EA__UTFWin__IWindow_ mWinTags;  // 0x2c
            EA::AutoRefCount_SP__cSPAssetData_ mAssetData;  // 0x30
            bool8 mIsLoaded;  // 0x34
            bool8 mIsVisible;  // 0x35
            EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ mMusic;  // 0x38
            EA::AutoRefCount_SP__Audio__cCityMusicViewer_ mViewer;  // 0x3c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCityMusicLargeAssetView) == 0x40, "SP::Audio::cCityMusicLargeAssetView size mismatch vs pre-release PDB");
    }
}
