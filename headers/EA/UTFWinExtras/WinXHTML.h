#pragma once
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
#include "EA/XHTML/Layout/Page.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IScrollbarDrawable; }}
namespace EA { namespace XHTML { namespace DOM { class Document; }}}
namespace EA { namespace XHTML { namespace DOM { class Event; }}}
namespace EA { namespace XHTML { namespace DOM { class FormControl; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/UTFWin/CustomWindow.h"
#include "EA/XHTML/DOM/EventListener.h"
#include "EA/XHTML/DOM/IFormControlMgr.h"
#include "EA/AutoRefCount_EA__UTFWin__IDrawable_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3cbfd, size=0xa8c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class Page;
        }
    }
}

namespace EA {
    namespace UTFWinExtras {
        class WinXHTML : public EA::UTFWin::CustomWindow, public EA::XHTML::DOM::IFormControlMgr, public EA::XHTML::DOM::EventListener
        {
        public:
        enum tScrollbarEnabled {
                kScrollbarNever = 0,
                kScrollbarAsNeeded = 1,
                kScrollbarAlways = 2,
            };
        enum tScrollbar {
                kScrollbarHorizontal = 0,
                kScrollbarVertical = 1,
                kScrollbarCount = 2,
            };
        enum tFormControlDrawable {
                kDrawableButton = 0,
                kDrawableTextEdit = 1,
                kDrawableCheckbox = 2,
                kDrawableRadioButton = 3,
                kDrawableComboBox = 4,
                kDrawableCount = 5,
            };
        enum tBrowserMessages {
                kBrowserMsgLocationChange = 53636746,
                kBrowserMsgFormSubmit = 53636747,
                kBrowserMsgDocumentComplete = 85596717,
            };
        enum __unnamed {
                kCTRLID_ScrollbarVertical = -817542406,
                kCTRLID_ScrollbarHorizontal = -817542405,
            };
        class ScrollbarState
            {
            public:
                EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mScrollbar;  // 0x0
                EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ mDrawable;  // 0x4
                EA::UTFWinExtras::WinXHTML::tScrollbarEnabled mEnabled;  // 0x8
                EA::Point2DT_float_ mPreferredSize;  // 0xc
                ScrollbarState(const EA::UTFWinExtras::WinXHTML::ScrollbarState *);
                ScrollbarState();
                ~ScrollbarState();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        enum DragType {
                kDragTypeNone = 0,
                kDragTypeSelect = 1,
                kDragTypeLink = 2,
            };
        class BrowserMsgLocationChange
            {
            public:
                const wchar_t * mpURI;  // 0x0
                const wchar_t * mpName;  // 0x4
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            WinXHTML(const EA::UTFWinExtras::WinXHTML *);
            WinXHTML();
            virtual ~WinXHTML();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void InvalidateLayout();
            virtual const char * DebugGetClassName();
            virtual void CreateFormControl(EA::XHTML::DOM::FormControl *);
            virtual void DestroyFormControl(EA::XHTML::DOM::FormControl *);
            virtual void GetFormControlValue(EA::XHTML::DOM::FormControl *, eastl::basic_string_wchar_t_eastl__allocator_ *);
            virtual void SetFormControlValue(EA::XHTML::DOM::FormControl *, const wchar_t *);
            virtual void SetFormControlStyle(EA::XHTML::DOM::FormControl *, EA::XHTML::Style::StyleState *);
            virtual void GetFormControlSize(EA::XHTML::DOM::FormControl *, EA::Point2DT_float_ *);
            virtual void SetFormControlArea(EA::XHTML::DOM::FormControl *, const EA::RectT_float_ *);
            virtual void OnDOMEvent(EA::XHTML::DOM::Event *);
            virtual void SerUpdate();
            virtual EA::UTFWin::IWindow * AsIWindow();
            void SetDocument(EA::XHTML::DOM::Document *);
            EA::XHTML::DOM::Document * GetDocument();
            void SetXHTMLFlag(unsigned int, bool8);
            bool8 GetXHTMLFlag(unsigned int);
            const EA::Point2DT_float_ * GetScrollPosition();
            void SetScrollPosition(const EA::Point2DT_float_ *);
            void ScrollToCursor();
            EA::Point2DT_float_ GetPageSize();
            EA::UTFWinControls::IScrollbarDrawable * GetScrollbarDrawable(EA::UTFWinExtras::WinXHTML::tScrollbar);
            void SetScrollbarDrawable(EA::UTFWinExtras::WinXHTML::tScrollbar, EA::UTFWinControls::IScrollbarDrawable *);
            EA::UTFWinExtras::WinXHTML::tScrollbarEnabled GetScrollbarEnabled(EA::UTFWinExtras::WinXHTML::tScrollbar);
            void SetScrollbarEnabled(EA::UTFWinExtras::WinXHTML::tScrollbar, EA::UTFWinExtras::WinXHTML::tScrollbarEnabled);
            bool8 IsScrollbarVisible(EA::UTFWinExtras::WinXHTML::tScrollbar);
            void SetFormControlDrawable(int, EA::UTFWin::IDrawable *);
            EA::UTFWin::IDrawable * GetFormControlDrawable(int);
        protected:
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseWheel(float, float, unsigned int, int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual void OnAreaChanged(EA::RectT_float_ *);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnCtrlValueChanged(EA::UTFWin::IWindow *, unsigned int, const EA::UTFWin::Message *);
            virtual bool8 OnCtrlActivated(EA::UTFWin::IWindow *, unsigned int);
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            void CreateScrollbars();
            void CreateScrollbar(EA::UTFWinExtras::WinXHTML::tScrollbar);
            void UpdateScrollbars();
            void CalculateVisibleArea();
            void SetSelectionRange(unsigned int, unsigned int);
            bool8 mbRefresh;  // 0x200
            EA::XHTML::Layout::Page mPage;  // 0x204
            unsigned int mXHTMLFlags;  // 0xa834
            unsigned int mCursorPos;  // 0xa838
            unsigned int mAnchorPos;  // 0xa83c
            unsigned int mSelectionStart;  // 0xa840
            unsigned int mSelectionEnd;  // 0xa844
            EA::UTFWinExtras::WinXHTML::DragType mDragType;  // 0xa848
            EA::AutoRefCount_EA__UTFWin__IDrawable_ mFormCtrlDrawable[5];  // 0xa84c  (was [20] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__UTFWin__IDrawable_)=4)
            EA::RectT_float_ mVisibleArea;  // 0xa860
            EA::AutoRefCount_EA__UTFWin__IWindow_ mContentWindow;  // 0xa870
            EA::UTFWinExtras::WinXHTML::ScrollbarState mScrollbars[2];  // 0xa874  (was [40] in PDB dump: dim was bytes, sizeof(ScrollbarState)=20)
            EA::Point2DT_float_ mScrollPosition;  // 0xa89c
            EA::Stopwatch mAutoScrollTimer;  // 0xa8a8
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinXHTML) == 0xa8c0, "EA::UTFWinExtras::WinXHTML size mismatch vs pre-release PDB");
    }
}
