#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/UTFWin/WinSizeQuery.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
#include "EA/Text/TextStyle.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class LineLayout; }}
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWinControls/IWinTextEdit.h"
#include "EA/UTFWinControls/WinTextEdit_UndoAction.h"
#include "EA/UTFWinControls/WinTextEdit_Paragraph.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/deque_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_.h"
#include "eastl/vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27687, size=0x638
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}
namespace EA {
    namespace UTFWin {
        class cDropShadowDescriptor;
    }
}

namespace EA {
    namespace UTFWinControls {
        class WinTextEdit : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinTextEdit
        {
        public:
        enum tDirtyFlags {
                kDirtyFlagCursorPosition = 1,
                kDirtyFlagSetCursorSeek = 2,
                kDirtyFlagLineBreaks = 4,
            };
        // UndoAction extracted to standalone file (Fix #41 follow-up) -
        // see EA/UTFWinControls/WinTextEdit_UndoAction.h
        typedef EA::UTFWinControls::WinTextEdit_UndoAction UndoAction;
        class ScrollbarState
            {
            public:
                EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mScrollbar;  // 0x0
                EA::AutoRefCount_EA__UTFWin__IDrawable_ mDrawable;  // 0x4
                EA::UTFWinControls::IWinTextEdit::tScrollbarEnabled mEnabled;  // 0x8
                EA::Point2DT_float_ mPreferredSize;  // 0xc
                ScrollbarState(const EA::UTFWinControls::WinTextEdit::ScrollbarState *);
                ScrollbarState();
                ~ScrollbarState();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        // Paragraph extracted to standalone file (Fix #41 follow-up) -
        // see EA/UTFWinControls/WinTextEdit_Paragraph.h
        typedef EA::UTFWinControls::WinTextEdit_Paragraph Paragraph;
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            WinTextEdit(const EA::UTFWinControls::WinTextEdit *);
            WinTextEdit();
            virtual ~WinTextEdit();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual unsigned int GetTextStyle();
            virtual void SetTextStyle(unsigned int);
            virtual unsigned int GetColor(EA::UTFWinControls::IWinTextEdit::tColorIndex);
            virtual void SetColor(EA::UTFWinControls::IWinTextEdit::tColorIndex, unsigned int);
            virtual const EA::RectT_float_ * GetBorders();
            virtual void SetBorders(const EA::RectT_float_ *);
            virtual float GetCaretPeriod();
            virtual void SetCaretPeriod(float);
            virtual float GetDoubleClickInterval();
            virtual void SetDoubleClickInterval(float);
            virtual EA::UTFWinControls::IWinTextEdit::tLineWrapMode GetLineWrapMode();
            virtual void SetLineWrapMode(EA::UTFWinControls::IWinTextEdit::tLineWrapMode);
            virtual void SetTextEditFlag(unsigned int, bool8);
            virtual bool8 GetTextEditFlag(unsigned int);
            virtual int GetTextEditFlags();
            virtual unsigned int GetTextLength();
            virtual const wchar_t * GetText();
            virtual unsigned int GetText(eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int, unsigned int);
            virtual unsigned int GetText(wchar_t *, unsigned int, unsigned int);
            virtual void SetText(const wchar_t *);
            virtual void SetText(const wchar_t *, bool8);
            virtual unsigned int GetMaximumTextLength();
            virtual void SetMaximumTextLength(unsigned int);
            virtual bool8 Insert(const wchar_t *, unsigned int, bool8);
            virtual bool8 Delete(unsigned int, bool8);
            virtual bool8 ReplaceSelection(const wchar_t *, unsigned int, bool8);
            virtual bool8 Replace(unsigned int, unsigned int, const wchar_t *, unsigned int, bool8);
            virtual bool8 Clear(bool8);
            virtual void SuspendUpdates();
            virtual void ResumeUpdates();
            virtual unsigned int GetCursorIndex();
            virtual void SetCursorIndex(unsigned int, bool8);
            virtual unsigned int GetAnchorIndex();
            virtual void SetCursorAndAnchor(unsigned int, unsigned int);
            virtual bool8 GetSelectionRange(unsigned int *, unsigned int *);
            virtual bool8 MoveCursor(EA::UTFWinControls::IWinTextEdit::tMoveType, int, bool8);
            virtual unsigned int GetParagraphCount();
            virtual unsigned int GetParagraphTextIndex(unsigned int);
            virtual float GetParagraphYPos(unsigned int);
            virtual unsigned int GetParagraphLength(unsigned int);
            virtual unsigned int GetParagraphAtTextIndex(unsigned int);
            virtual unsigned int GetParagraphAtPosition(float);
            virtual unsigned int Find(const wchar_t *, unsigned int, unsigned int, bool8, bool8);
            virtual unsigned int GetUndoHistorySize();
            virtual void SetUndoHistorySize(unsigned int);
            virtual bool8 CanUndo();
            virtual bool8 CanRedo();
            virtual bool8 Undo();
            virtual bool8 Redo();
            virtual const EA::Point2DT_float_ * GetScrollPosition();
            virtual void SetScrollPosition(const EA::Point2DT_float_ *);
            virtual void ScrollToCursor();
            virtual EA::Point2DT_float_ GetTextExtent();
            virtual EA::UTFWin::IDrawable * GetScrollbarDrawable(EA::UTFWinControls::IWinTextEdit::tScrollbar);
            virtual void SetScrollbarDrawable(EA::UTFWinControls::IWinTextEdit::tScrollbar, EA::UTFWin::IDrawable *);
            virtual EA::UTFWinControls::IWinTextEdit::tScrollbarEnabled GetScrollbarEnabled(EA::UTFWinControls::IWinTextEdit::tScrollbar);
            virtual void SetScrollbarEnabled(EA::UTFWinControls::IWinTextEdit::tScrollbar, EA::UTFWinControls::IWinTextEdit::tScrollbarEnabled);
            virtual bool8 IsScrollbarVisible(EA::UTFWinControls::IWinTextEdit::tScrollbar);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void OnAreaChanged(EA::RectT_float_ *);
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            virtual const char * DebugGetClassName();
            virtual void SerUpdate();
            static void SetCharacterFilterData(wchar_t *, int, wchar_t);
            bool8 GetCharacterFiltering();
            void SetCharacterFiltering(bool8);
            float PositionFromIndex(unsigned int);
        protected:
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnMouseWheel(float, float, unsigned int, int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnKeyUp(int, unsigned int, unsigned int);
            virtual bool8 OnChar(int, wchar_t);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            virtual bool8 OnAutoSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            void CalculateVisibleArea();
            void RecalculateCursorPosition();
            void RecalculateLineBreaks();
            void CreateScrollbars();
            void CreateScrollbar(EA::UTFWinControls::IWinTextEdit::tScrollbar);
            void UpdateScrollbars();
            unsigned int Pick(float, float, bool8);
            const EA::UTFWinControls::WinTextEdit::Paragraph * FindParagraphByPosition(float);
            const EA::UTFWinControls::WinTextEdit::Paragraph * FindParagraphByTextIndex(unsigned int);
            void TrimUndoList(unsigned int);
            void TrimRedoList(unsigned int);
            void ApplyUndo(EA::UTFWinControls::WinTextEdit::UndoAction *);
            void ApplyRedo(EA::UTFWinControls::WinTextEdit::UndoAction *);
            unsigned int FindNextWord(unsigned int);
            unsigned int FindPrevWord(unsigned int);
            unsigned int FindNextSentence(unsigned int);
            unsigned int FindPrevSentence(unsigned int);
            unsigned int FindNextParagraph(unsigned int);
            unsigned int FindPrevParagraph(unsigned int);
            unsigned int FindNextWordEnd(unsigned int);
            unsigned int FindPrevWordEnd(unsigned int);
            void SelectWordAt(unsigned int);
            void LayoutParagraph(EA::UTFWinControls::WinTextEdit::Paragraph *);
            void GetLineRange(unsigned int, unsigned int *, unsigned int *);
            EA::Text::LineLayout * FillLineLayout(const EA::UTFWinControls::WinTextEdit::Paragraph *, int, unsigned int *, unsigned int *);
            unsigned int PickParagraph(const EA::UTFWinControls::WinTextEdit::Paragraph *, const EA::Point2DT_float_ *, bool8);
            bool8 ValidateChange();
            void Error(EA::UTFWinControls::IWinTextEdit::tError);
            void ShowCaret(bool8);
            void NotifyTextChanged();
            float GetVAlignmentOffset();
            bool8 mInited;  // 0x1fc
            unsigned int mTextEditFlags;  // 0x200
            unsigned int mDirtyFlags;  // 0x204
            EA::UTFWinControls::IWinTextEdit::tLineWrapMode mLineWrapMode;  // 0x208
            EA::RectT_float_ mBorders;  // 0x20c
            EA::RectT_float_ mVisibleArea;  // 0x21c
            int mSuspendUpdateLevel;  // 0x22c
            unsigned int mColors[8];  // 0x230  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mMaxTextLength;  // 0x250
            unsigned int mCursorIndex;  // 0x254
            unsigned int mAnchorIndex;  // 0x258
            unsigned int mCursorColumn;  // 0x25c
            unsigned int mCursorParaLine;  // 0x260
            float mCursorSeekPositionX;  // 0x264
            eastl::vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_ mParagraphList;  // 0x268
            EA::Text::TextStyle mActualStyle;  // 0x278
            int mLineHeight;  // 0x4f0
            eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mLineBreaks;  // 0x4f4
            unsigned int mParaBreak;  // 0x504
            unsigned int mUndoHistorySize;  // 0x508
            eastl::deque_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_ mUndoList;  // 0x50c
            eastl::deque_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_ mRedoList;  // 0x538
            EA::UTFWinControls::WinTextEdit::ScrollbarState mScrollbars[2];  // 0x564  (was [40] in PDB dump: dim was bytes, sizeof(ScrollbarState)=20)
            EA::Point2DT_float_ mScrollPosition;  // 0x58c
            EA::Point2DT_float_ mTextExtent;  // 0x594
            EA::Stopwatch mAutoScrollTimer;  // 0x5a0
            float mCaretPeriod;  // 0x5b8
            EA::Stopwatch mCaretTimer;  // 0x5c0
            EA::RectT_float_ mCaretRect;  // 0x5d8
            bool8 mCaretVisible;  // 0x5e8
            EA::Stopwatch mDoubleClickTimer;  // 0x5f0
            float mDoubleClickInterval;  // 0x608
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            EA::UTFWin::cDropShadowDescriptor mDropShadow;  // 0x60c
            bool8 mbCharacterFiltering;  // 0x634
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinTextEdit) == 0x638, "EA::UTFWinControls::WinTextEdit size mismatch vs pre-release PDB");
    }
}
