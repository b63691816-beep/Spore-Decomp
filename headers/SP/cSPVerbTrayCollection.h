#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
#include "SP/eLayoutJustification.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPEditorVerbIconTray; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbIconData_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbIconTray_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_EA__AutoRefCount_EA__UTFWin__IWindow___.h"
#include "eastl/map_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__vector_EA__AutoRefCount_SP__cSPEditorVerb_4cbe8b4e.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorVerbIconTray__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x38aa6, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eLayoutJustification;
}

namespace SP {
    class cSPVerbTrayCollection : public EA::COM::IUnknown32, public EA::RefCountVTemplate_int_
    {
    public:
        enum eLayoutStyle {
            kFill = -1246979038,
            kJustified = -22999448,
            kCentered = 1926514641,
        };
        enum eControlIDs {
            kWinMainTray = 65894681,
        };
        static const unsigned int kPropertyVerbTrayCollection;  // static const/member (value not captured)
        static const unsigned int kPropertyVerbTrayLargeCardSporepediaCollection;  // static const/member (value not captured)
        static const unsigned int kPropertyVerbTrayCollectionShoppingSmall;  // static const/member (value not captured)
        static const unsigned int kPropertyVerbTrayCollectionShoppingLarge;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayJustification;  // static const/member (value not captured)
        static const unsigned int kPropVerbCollectionAnimateValues;  // static const/member (value not captured)
        static const unsigned int kPropVerbCollectionScaleToFit;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrays;  // static const/member (value not captured)
        static const unsigned int kPropVerbCollectionLayoutStyle;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayLargeSwatchCollection;  // static const/member (value not captured)
        static const unsigned int kPropVerbTraySmallSwatchCollection;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPVerbTrayCollection(const SP::cSPVerbTrayCollection *);
        cSPVerbTrayCollection();
        virtual ~cSPVerbTrayCollection();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Init(EA::UTFWin::IWindow *, EA::ResourceMan::Key, EA::ResourceMan::Key *, int);
        virtual void SetTrayData(eastl::vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_ *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual EA::UTFWin::IWindow * GetTrayWindow(unsigned int);
        void SetIgnoreKeyPress(bool8);
        int GetTrayCount();
        SP::cSPEditorVerbIconTray * GetTray(int);
    protected:
        eastl::vector_EA__AutoRefCount_SP__cSPEditorVerbIconTray__eastl__sp_vector_allocator_ mVerbTrays;  // 0xc
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinVerbTray;  // 0x20
        eastl::map_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__vector_EA__AutoRefCount_SP__cSPEditorVerbIconTray__eastl__sp_vector_allocator__eastl__less_EA__AutoRefCount_EA__UTFWin__IWindow____eastl__allocator_ mWindowsToVerbTrays;  // 0x24
        SP::eLayoutJustification mJustification;  // 0x40
        bool8 mAnimateValues;  // 0x44
        SP::cSPVerbTrayCollection::eLayoutStyle mLayoutStyle;  // 0x48
        unsigned int mImageGroup;  // 0x4c
        virtual void InitTrays(EA::ResourceMan::Key, EA::ResourceMan::Key *, int);
        virtual void LayoutCollection();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPVerbTrayCollection) == 0x50, "SP::cSPVerbTrayCollection size mismatch vs pre-release PDB");
}
