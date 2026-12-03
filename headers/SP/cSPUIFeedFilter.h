#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPAssetData; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_SP__tSPFilterButton_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x40684, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSPUIFeedFilter : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1271553523,
            kWinFilter = -1271553524,
        };
        static const unsigned int kMessageFilterChanged;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIFeedFilter(const SP::cSPUIFeedFilter *);
        cSPUIFeedFilter();
        virtual ~cSPUIFeedFilter();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(EA::UTFWin::IWindow *, unsigned int);
        void Shutdown();
        void Update(unsigned int);
        bool8 IsAssetFilteredOut(SP::cSPAssetData *);
        void SetVisibility(bool8);
        void SetSelectedFilter(unsigned int);
        void SetRootFilter(unsigned int);
        void LockFilterUI(bool8);
    private:
        void DeleteButtons();
        void UpdateFilterUI(unsigned int);
        void HideFilterButtons();
        float CreateFilterButtons(unsigned int, float, bool8);
        bool8 IsDescendantSelected(unsigned int, int *);
        bool8 HasChildren(unsigned int);
        void GetSupportedFilterTypes(unsigned int, eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        void GetArcheTypeAssetKeys(unsigned int);
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        bool8 mIsVisible;  // 0x10
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFilter;  // 0x20
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x24
        eastl::map_unsigned_int_SP__tSPFilterButton_eastl__less_unsigned_int__eastl__allocator_ mIDToFilterButtonMap;  // 0x38
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mActiveFilterTypes;  // 0x54
        unsigned int mRootFilterID;  // 0x64
        unsigned int mSelectedFilterID;  // 0x68
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mArcheTypeKeys;  // 0x6c
        bool8 mFiltersLocked;  // 0x7c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIFeedFilter) == 0x80, "SP::cSPUIFeedFilter size mismatch vs pre-release PDB");
}
