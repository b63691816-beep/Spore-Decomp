#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Text/Layout.h"
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWinControls { class Watch; }}
#include "EA/UTFWin/CustomWindow.h"
#include "eastl/intrusive_list_EA__UTFWinControls__Watch_.h"
// Generated from App1.pdb TPI stream - type_index=0x439cf, size=0x910
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Layout;
    }
}

namespace EA {
    namespace UTFWinControls {
        class WatchWindow : public EA::UTFWin::CustomWindow
        {
        public:
            static const unsigned int kWatchLabelTextStyle;  // static const/member (value not captured)
            static const unsigned int kWatchValueTextStyle;  // static const/member (value not captured)
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::WatchWindow * Create();
            WatchWindow(const EA::UTFWinControls::WatchWindow *);
            WatchWindow();
            virtual ~WatchWindow();
            virtual void * AsInterface(EA::COM::InterfaceId);
            float GetValueColumnWidth();
            void SetValueColumnWidth(float);
            void Add(EA::UTFWinControls::Watch *);
            void Remove(const wchar_t *);
            void Clear();
            void SetBackgroundAlpha(unsigned char);
            void SetBackgroundColors(unsigned int, unsigned int);
        protected:
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            void UpdateSize();
            eastl::intrusive_list_EA__UTFWinControls__Watch_ mVariables;  // 0x1f8
            float mLineHeight;  // 0x200
            float mMaxLabelWidth;  // 0x204
            float mValueWidth;  // 0x208
            bool8 mbSizeChange;  // 0x20c
            EA::Text::Layout mLabelLayout;  // 0x210
            EA::Text::Layout mValueLayout;  // 0x58c
            unsigned int mFillColor;  // 0x908
            unsigned int mBorderColor;  // 0x90c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WatchWindow) == 0x910, "EA::UTFWinControls::WatchWindow size mismatch vs pre-release PDB");
    }
}
