#pragma once
#include "EA/COM/InterfaceId.h"
namespace eastl { class vector_cSPColorRGB_eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPColorSwatch_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPColorSwatch__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x13a3b, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
class cSPColorRGB;

namespace SP {
    class cSPEditorColorPicker : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessageColorPickerColorSelected;  // static const/member (value not captured)
        static const unsigned int kDefaultConfig;  // static const/member (value not captured)
        static const unsigned int kIdentityConfig;  // static const/member (value not captured)
        cSPEditorColorPicker(const SP::cSPEditorColorPicker *);
        cSPEditorColorPicker();
        virtual ~cSPEditorColorPicker();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 Init(EA::UTFWin::IWindow *, unsigned int, int, eastl::vector_cSPColorRGB_eastl__sp_vector_allocator_ *);
        void Shutdown();
        void SetVisibility(bool8);
        bool8 IsVisible();
        void SetArea(EA::RectT_float_);
        void Update(unsigned int);
        void SetSelectedColor(const cSPColorRGB *);
        cSPColorRGB GetSelectedColor();
        void SetDefaultColor(const cSPColorRGB *);
        void SelectDefaultColor();
        bool8 IsDefaultColorSelected();
        void MoveToFront();
        int GetUserData();
    private:
        EA::RectT_float_ GetSwatchArea(int, bool8);
        EA::AutoRefCount_SP__cSPColorSwatch_ mSelectedSwatch;  // 0xc
        EA::UTFWin::IWindow * mWinRoot;  // 0x10
        float mRootWidth;  // 0x14
        float mRootHeight;  // 0x18
        cSPColorRGB mSelectedColor;  // 0x1c
        eastl::vector_EA__AutoRefCount_SP__cSPColorSwatch__eastl__sp_vector_allocator_ mSwatches;  // 0x28
        int mNumColors;  // 0x38
        EA::AutoRefCount_SP__cPropertyList_ mColorPickerConfig;  // 0x3c
        int mUserData;  // 0x40
        bool8 mHasDefaultColor;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorColorPicker) == 0x48, "SP::cSPEditorColorPicker size mismatch vs pre-release PDB");
}
