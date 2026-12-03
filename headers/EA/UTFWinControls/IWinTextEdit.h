#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24ba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinTextEdit : public EA::COM::IUnknown32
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
        enum tMoveType {
                kMoveByCharacter = 0,
                kMoveByWord = 1,
                kMoveByLine = 2,
                kMoveBySentance = 3,
                kMoveByParagraph = 4,
                kMoveByPage = 5,
                kMoveToLineBeginning = 6,
                kMoveToLineEnd = 7,
                kMoveToBeginning = 8,
                kMoveToEnd = 9,
            };
        enum tMessages {
                kEditMessageTextChanged = -1693101352,
                kEditMessageValidate = -1693101350,
                kEditMessageError = -1693101349,
            };
        enum tLineWrapMode {
                kLineWrapModeSingleLine = 0,
                kLineWrapModeMultiLine = 1,
                kLineWrapModeMultiLineWordWrap = 2,
                kLineWrapModeDefault = 0,
            };
        enum tFlags {
                kEditFlagsNone = 0,
                kEditFlagReadOnly = 1,
                kEditFlagAcceptsReturn = 2,
                kEditFlagAcceptsInsertKey = 4,
                kEditFlagOverwrite = 8,
                kEditFlagHideInactiveSelection = 16,
                kEditFlagHideCaret = 32,
                kEditFlagEnableClipboard = 64,
                kEditFlagPasswordMode = 128,
                kEditFlagsDefault = 84,
            };
        enum tError {
                kEditErrorInvalidKey = 1,
                kEditErroreValidateFailed = 2,
                kEditErrorCapacityReached = 3,
                kEditErrorCursorLimit = 4,
                kEditErrorUndoLimitReached = 5,
                kEditErrorMisc = 6,
            };
        enum tColorIndex {
                kColorText = 0,
                kColorBackground = 1,
                kColorTextDisabled = 2,
                kColorBackgroundDisabled = 3,
                kColorTextSelected = 4,
                kColorBackgroundSelected = 5,
                kColorTextCaret = 6,
                kColorBackgroundCaret = 7,
                kColorCount = 8,
            };
        enum __unnamed {
                kWinTextEditPropFlags = 267458352,
                kWinTextEditPropColor = 267458353,
                kWinTextEditPropBorders = 267458354,
                kWinTextEditPropCaretPeriod = 267458355,
                kWinTextEditPropLineWrapMode = 267458356,
                kWinTextEditPropMaxTextLength = 267458357,
                kWinTextEditPropCursorIndex = 267458358,
                kWinTextEditPropAnchorIndex = 267458359,
                kWinTextEditPropUndoHistorySize = 267458360,
                kWinTextEditPropHScrollbarEnable = 267458361,
                kWinTextEditPropVScrollbarEnable = 267458362,
                kWinTextEditPropHScrollbarDrawable = 267458363,
                kWinTextEditPropVScrollbarDrawable = 267458364,
            };
        class TextValidation
            {
            public:
                const wchar_t * mText;  // 0x0
                unsigned int mTextLength;  // 0x4
                bool8 mValidated;  // 0x8
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const unsigned int kInvalidCharIndex;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual unsigned int GetTextStyle() = 0;
            virtual void SetTextStyle(unsigned int) = 0;
            virtual unsigned int GetColor(EA::UTFWinControls::IWinTextEdit::tColorIndex) = 0;
            virtual void SetColor(EA::UTFWinControls::IWinTextEdit::tColorIndex, unsigned int) = 0;
            virtual const EA::RectT_float_ * GetBorders() = 0;
            virtual void SetBorders(const EA::RectT_float_ *) = 0;
            virtual float GetCaretPeriod() = 0;
            virtual void SetCaretPeriod(float) = 0;
            virtual float GetDoubleClickInterval() = 0;
            virtual void SetDoubleClickInterval(float) = 0;
            virtual EA::UTFWinControls::IWinTextEdit::tLineWrapMode GetLineWrapMode() = 0;
            virtual void SetLineWrapMode(EA::UTFWinControls::IWinTextEdit::tLineWrapMode) = 0;
            virtual void SetTextEditFlag(unsigned int, bool8) = 0;
            virtual bool8 GetTextEditFlag(unsigned int) = 0;
            virtual int GetTextEditFlags() = 0;
            virtual unsigned int GetTextLength() = 0;
            virtual const wchar_t * GetText() = 0;
            virtual unsigned int GetText(eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int, unsigned int) = 0;
            virtual unsigned int GetText(wchar_t *, unsigned int, unsigned int) = 0;
            virtual void SetText(const wchar_t *, bool8) = 0;
            virtual unsigned int GetMaximumTextLength() = 0;
            virtual void SetMaximumTextLength(unsigned int) = 0;
            virtual bool8 Insert(const wchar_t *, unsigned int, bool8) = 0;
            virtual bool8 Delete(unsigned int, bool8) = 0;
            virtual bool8 ReplaceSelection(const wchar_t *, unsigned int, bool8) = 0;
            virtual bool8 Replace(unsigned int, unsigned int, const wchar_t *, unsigned int, bool8) = 0;
            virtual bool8 Clear(bool8) = 0;
            virtual void SuspendUpdates() = 0;
            virtual void ResumeUpdates() = 0;
            virtual unsigned int GetCursorIndex() = 0;
            virtual void SetCursorIndex(unsigned int, bool8) = 0;
            virtual unsigned int GetAnchorIndex() = 0;
            virtual void SetCursorAndAnchor(unsigned int, unsigned int) = 0;
            virtual bool8 GetSelectionRange(unsigned int *, unsigned int *) = 0;
            virtual bool8 MoveCursor(EA::UTFWinControls::IWinTextEdit::tMoveType, int, bool8) = 0;
            virtual unsigned int GetParagraphCount() = 0;
            virtual float GetParagraphYPos(unsigned int) = 0;
            virtual unsigned int GetParagraphTextIndex(unsigned int) = 0;
            virtual unsigned int GetParagraphLength(unsigned int) = 0;
            virtual unsigned int GetParagraphAtTextIndex(unsigned int) = 0;
            virtual unsigned int GetParagraphAtPosition(float) = 0;
            virtual unsigned int Find(const wchar_t *, unsigned int, unsigned int, bool8, bool8) = 0;
            virtual unsigned int GetUndoHistorySize() = 0;
            virtual void SetUndoHistorySize(unsigned int) = 0;
            virtual bool8 CanUndo() = 0;
            virtual bool8 CanRedo() = 0;
            virtual bool8 Undo() = 0;
            virtual bool8 Redo() = 0;
            virtual const EA::Point2DT_float_ * GetScrollPosition() = 0;
            virtual void SetScrollPosition(const EA::Point2DT_float_ *) = 0;
            virtual void ScrollToCursor() = 0;
            virtual EA::Point2DT_float_ GetTextExtent() = 0;
            virtual EA::UTFWin::IDrawable * GetScrollbarDrawable(EA::UTFWinControls::IWinTextEdit::tScrollbar) = 0;
            virtual void SetScrollbarDrawable(EA::UTFWinControls::IWinTextEdit::tScrollbar, EA::UTFWin::IDrawable *) = 0;
            virtual EA::UTFWinControls::IWinTextEdit::tScrollbarEnabled GetScrollbarEnabled(EA::UTFWinControls::IWinTextEdit::tScrollbar) = 0;
            virtual void SetScrollbarEnabled(EA::UTFWinControls::IWinTextEdit::tScrollbar, EA::UTFWinControls::IWinTextEdit::tScrollbarEnabled) = 0;
            virtual bool8 IsScrollbarVisible(EA::UTFWinControls::IWinTextEdit::tScrollbar) = 0;
            IWinTextEdit(const EA::UTFWinControls::IWinTextEdit *);
            IWinTextEdit();
            virtual ~IWinTextEdit();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinTextEdit) == 0x4, "EA::UTFWinControls::IWinTextEdit size mismatch vs pre-release PDB");
    }
}
