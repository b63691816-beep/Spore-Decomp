#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWinControls { class IComboBoxDrawable; }}
namespace EA { namespace UTFWinControls { class IScrollbarDrawable; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x236c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinComboBox : public EA::COM::IUnknown32
        {
        public:
        enum tMessage {
                kMessageSelectionChanged = 1330980840,
                kMessageShowListBox = 96664178,
            };
        enum tFlag {
                kFlagShowBorder = 1,
                kFlagDefault = 1,
            };
        enum tComboBoxComponents {
                kComponentNone = -1,
                kComponentBackground = 0,
                kComponentSelectionBackground = 1,
                kComponentPullDownButton = 2,
                kComponentCount = 3,
            };
        enum tColorType {
                kColorTypeForeground = 0,
                kColorTypeBackground = 1,
                kColorTypeHighlightedForeground = 2,
                kColorTypeHighlightedBackground = 3,
                kColorTypeSelectedForeground = 4,
                kColorTypeSelectedBackground = 5,
                kColorTypeCount = 6,
            };
        enum tAlignment {
                kAlignmentLeft = 0,
                kAlignmentRight = 1,
            };
        enum WinPropId {
                kWinComboBoxPropValueList = -1353123887,
                kWinComboBoxPropDrawable = -1353123886,
                kWinComboBoxPropAlignment = -1353123885,
                kWinComboBoxPropColors = -1353123884,
                kWinComboBoxPropVisibleCount = -1353123883,
                kWinComboBoxPropFlags = -1353123882,
                kWinComboBoxPropScrollbarDrawable = -1353123881,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual unsigned int GetComboBoxFlags() = 0;
            virtual void SetComboBoxFlags(unsigned int) = 0;
            virtual void SetComboBoxFlag(const unsigned int, bool8) = 0;
            virtual void AddValue(const wchar_t *) = 0;
            virtual bool8 InsertValue(unsigned int, const wchar_t *) = 0;
            virtual bool8 RemoveValue(unsigned int) = 0;
            virtual void RemoveAllValues() = 0;
            virtual bool8 SetValue(unsigned int, const wchar_t *) = 0;
            virtual const wchar_t * GetValue(unsigned int) = 0;
            virtual int HasValue(const wchar_t *) = 0;
            virtual unsigned int GetValueCount() = 0;
            virtual unsigned int GetCurrentSelection() = 0;
            virtual void SetCurrentSelection(unsigned int, bool8) = 0;
            virtual void SetColor(unsigned int, unsigned int) = 0;
            virtual unsigned int GetColor(unsigned int) = 0;
            virtual void SetVisibleValuesCount(unsigned int) = 0;
            virtual unsigned int GetVisibleValuesCount() = 0;
            virtual void SetAlignment(unsigned int) = 0;
            virtual unsigned int GetAlignment() = 0;
            virtual void SetScrollbarDrawable(EA::UTFWinControls::IScrollbarDrawable *) = 0;
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollbarDrawable() = 0;
            virtual void SetDrawable(EA::UTFWinControls::IComboBoxDrawable *) = 0;
            virtual EA::UTFWinControls::IComboBoxDrawable * GetDrawable() = 0;
            IWinComboBox(const EA::UTFWinControls::IWinComboBox *);
            IWinComboBox();
            virtual ~IWinComboBox();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinComboBox) == 0x4, "EA::UTFWinControls::IWinComboBox size mismatch vs pre-release PDB");
    }
}
