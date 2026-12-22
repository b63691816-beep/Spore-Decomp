#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPSpaceInventoryItem; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_cSPUILayout__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPUIAnimator___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1db10, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISpaceTrading : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUISpaceTrading(const SP::cSPUISpaceTrading *);
        cSPUISpaceTrading();
        virtual ~cSPUISpaceTrading();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init();
        void Shutdown();
        void Update();
        void Activate();
        void Deactivate();
        bool8 IsTradingOpen();
    private:
        EA::AutoRefCount_EA__UTFWin__IWindow_ mNPCHolder;  // 0xc
        EA::AutoRefCount_EA__UTFWin__IWindow_ mNPCRoot;  // 0x10
        EA::AutoRefCount_EA__UTFWin__IWindow_ mNPCClient;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mUserHolder;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mUserRoot;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mUserClient;  // 0x20
        eastl::vector_EA__AutoRefCount_cSPUILayout__eastl__sp_vector_allocator_ mItems;  // 0x24
        eastl::vector_cSPUIAnimator___eastl__sp_vector_allocator_ mAnimators;  // 0x34
        void DefineUserScrolling();
        void DefineNPCScrolling();
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x44
        bool8 mOpen;  // 0x48
        int mActiveItemIndex;  // 0x4c
        bool8 mIsNPCItem;  // 0x50
        void AddUserItems();
        void AddNPCItems();
        void AddItem(EA::UTFWin::IWindow *, unsigned int, unsigned int, unsigned int, const SP::cSPSpaceInventoryItem *);
        void BuildStock();
        void AddPortraits();
        void RemovePortraits();
        SP::cSPSpaceInventoryItem * GetActiveItem();
        void SetMidPanel();
        void Animate(EA::UTFWin::IWindow *);
        void UpdateMidPanel();
        unsigned int GetShade(const SP::cSPSpaceInventoryItem *);
        void RemoveExistingItem();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUISpaceTrading) == 0x54, "SP::cSPUISpaceTrading size mismatch vs pre-release PDB");
}
