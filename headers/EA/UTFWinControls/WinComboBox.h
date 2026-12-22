#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/WinSizeQuery.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IComboBoxDrawable; }}
namespace EA { namespace UTFWinControls { class IScrollbarDrawable; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWinControls/IWinComboBox.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27887, size=0x2a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class cDropShadowDescriptor;
    }
}

namespace EA {
    namespace UTFWinControls {
        class WinComboBox : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinComboBox, public EA::UTFWin::IModalWindowCallback
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            WinComboBox(const EA::UTFWinControls::WinComboBox *);
            WinComboBox();
            virtual ~WinComboBox();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual unsigned int GetComboBoxFlags();
            virtual void SetComboBoxFlags(unsigned int);
            virtual void SetComboBoxFlag(const unsigned int, bool8);
            virtual void AddValue(const wchar_t *);
            virtual bool8 InsertValue(unsigned int, const wchar_t *);
            virtual bool8 RemoveValue(unsigned int);
            virtual void RemoveAllValues();
            virtual bool8 SetValue(unsigned int, const wchar_t *);
            virtual const wchar_t * GetValue(unsigned int);
            virtual int HasValue(const wchar_t *);
            virtual unsigned int GetValueCount();
            virtual unsigned int GetCurrentSelection();
            virtual void SetCurrentSelection(unsigned int, bool8);
            virtual void SetColor(unsigned int, unsigned int);
            virtual unsigned int GetColor(unsigned int);
            virtual void SetVisibleValuesCount(unsigned int);
            virtual unsigned int GetVisibleValuesCount();
            virtual void SetAlignment(unsigned int);
            virtual unsigned int GetAlignment();
            virtual void SetScrollbarDrawable(EA::UTFWinControls::IScrollbarDrawable *);
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollbarDrawable();
            virtual void SetDrawable(EA::UTFWinControls::IComboBoxDrawable *);
            virtual EA::UTFWinControls::IComboBoxDrawable * GetDrawable();
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
            virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void InvalidateLayout();
            virtual const char * DebugGetClassName();
            virtual void SerUpdate();
        protected:
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            virtual bool8 OnAutoSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            virtual void Refresh();
            virtual void ShowListBox();
            virtual void RenderComponent(EA::UTFWin::RenderContext *, unsigned int);
            virtual unsigned int PickComponent(float, float);
            bool8 CalcSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            int mnHighlightedComponent;  // 0x200
            int mnSelectedComponent;  // 0x204
            int mnCurrentSelection;  // 0x208
            unsigned int mnColor[6];  // 0x20c  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mnVisibleValuesCount;  // 0x224
            unsigned int mnComboBoxFlags;  // 0x228
            unsigned int mnAlignment;  // 0x22c
            bool8 mbRefresh;  // 0x230
            bool8 mbListBoxShown;  // 0x231
            eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mValueList;  // 0x234
            EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ mpScrollbarDrawable;  // 0x244
            EA::RectT_float_ mrComponentArea[3];  // 0x248  (was [48] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            EA::UTFWin::cDropShadowDescriptor mDropShadow;  // 0x278
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinComboBox) == 0x2a0, "EA::UTFWinControls::WinComboBox size mismatch vs pre-release PDB");
    }
}
