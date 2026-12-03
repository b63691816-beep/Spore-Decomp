#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_cSPUILayout__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bfd7, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIBadges : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIBadges(const SP::cSPUIBadges *);
        cSPUIBadges();
        virtual ~cSPUIBadges();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init();
        void Shutdown();
        void Activate();
        void Deactivate();
        bool8 IsOpen();
    private:
        eastl::vector_EA__AutoRefCount_cSPUILayout__eastl__sp_vector_allocator_ mMasterBadges;  // 0xc
        eastl::vector_EA__AutoRefCount_cSPUILayout__eastl__sp_vector_allocator_ mBadges;  // 0x1c
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x2c
        bool8 mOpen;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mHolder;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScrollRoot;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mClient;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mMasterHolder;  // 0x40
        EA::AutoRefCount_EA__UTFWin__IWindow_ mMasterScrollRoot;  // 0x44
        EA::AutoRefCount_EA__UTFWin__IWindow_ mMasterClient;  // 0x48
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpBlurScreenEffect;  // 0x4c
        void DefineMasterBadgeScroll();
        void DefineBadgeScroll();
        void AddMasterBadges();
        void AddBadges();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIBadges) == 0x50, "SP::cSPUIBadges size mismatch vs pre-release PDB");
}
