#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/Messaging/IHandler.h"
#include "SP/cSettingsTab.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d73a, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cOnlineTab : public SP::cSettingsTab, public EA::Messaging::IHandler
    {
    public:
        cOnlineTab(const SP::cOnlineTab *);
        cOnlineTab();
        virtual ~cOnlineTab();
        virtual void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWinProc *, const unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessageTab(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        eastl::basic_string_char_eastl__allocator_ mOriginalUser;  // 0x1c
        eastl::basic_string_char_eastl__allocator_ mOriginalPass;  // 0x2c
        virtual void RestoreSettingsFromEntry();
        virtual bool8 HandleMessage(unsigned int, void *);
        void InitUIState();
    private:
        unsigned char mInitialYouTubeLogin;  // 0x3c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cOnlineTab) == 0x40, "SP::cOnlineTab size mismatch vs pre-release PDB");
}
