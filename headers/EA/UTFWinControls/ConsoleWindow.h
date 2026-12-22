#pragma once
#include "EA/UTFWinControls/ConsoleWindow_StringHash.h"
#include "EA/UTFWinControls/ConsoleWindow_StringCmp.h"
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/UTFWinControls/ConsoleWindow_Line.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/UTFWin/WinSizeQuery.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Allocator/CircularAllocator.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/Typesetter.h"
#include "eastl/hash_map_char_const___unsigned_int_EA__UTFWinControls__ConsoleWindow__StringHash_EA__UTFWi_f031d719.h"
#include "eastl/intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1710f, size=0x88c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class CircularAllocator;
    }
}
namespace EA {
    namespace Text {
        class LineLayout;
    }
}
namespace EA {
    namespace Text {
        class Typesetter;
    }
}

namespace EA {
namespace UTFWinControls {
class ConsoleWindow : public EA::UTFWin::CustomWindow
        {
        public:
        typedef EA::UTFWinControls::ConsoleWindow_StringHash StringHash;
        typedef EA::UTFWinControls::ConsoleWindow_StringCmp StringCmp;
        class Position
            {
            public:
                int mLine;  // 0x0
                int mCharacter;  // 0x4
            };
        typedef EA::UTFWinControls::ConsoleWindow_Line Line;
            static const unsigned int kConsoleTextStyle;  // static const/member (value not captured)
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static const unsigned int kMaxLinesDefault;  // static const/member (value not captured)
            static const unsigned int kMaxBytesDefault;  // static const/member (value not captured)
            static EA::UTFWinControls::ConsoleWindow * Create();
            ConsoleWindow(const EA::UTFWinControls::ConsoleWindow *);
            ConsoleWindow(bool8);
            virtual ~ConsoleWindow();
            unsigned int GetMaxHistoryLines();
            void SetMaxHistoryLines(unsigned int);
            unsigned int GetMaxHistoryBytes();
            void SetMaxHistoryBytes(unsigned int);
            void Append(const char *, const char *);
            void Append(const wchar_t *, const char *);
            void Clear();
            void SetChannelColor(const char *, unsigned int);
            void ResetChannelColor(const char *);
            void ShowBorders(bool8);
        protected:
            virtual bool8 OnAutoSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            virtual bool8 OnMouseWheel(float, float, unsigned int, int);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual void InvalidateLayout();
            void UpdateScrollbarPos();
            void UpdateScrollbarValue(bool8);
            void RemoveLines();
            void LayoutLines();
            void LayoutLine(EA::UTFWinControls::ConsoleWindow::Line *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            EA::Allocator::CircularAllocator mAllocator;  // 0x1f8
            unsigned int mMaxLines;  // 0x208
            unsigned int mMaxBytes;  // 0x20c
            int mScrollPos;  // 0x210
            int mTotalHeight;  // 0x214
            eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ mLineList;  // 0x218
            unsigned int mLineCount;  // 0x220
            eastl::hash_map_char_const___unsigned_int_EA__UTFWinControls__ConsoleWindow__StringHash_EA__UTFWinControls__ConsoleWindow__StringCmp_eastl__allocator_0_ mChannelColors;  // 0x224
            EA::Text::Typesetter mTypesetter;  // 0x244
            EA::Text::LineLayout mLineLayout;  // 0x78c
            EA::UTFWinControls::ConsoleWindow::Position mCursor;  // 0x858
            EA::UTFWinControls::ConsoleWindow::Position mAnchor;  // 0x860
            unsigned int mHighlightColor;  // 0x868
            EA::RectT_float_ mBorders;  // 0x86c
            unsigned int mBordersAlphaFilter;  // 0x87c
            bool8 mbInit;  // 0x880
            bool8 mbSizeChange;  // 0x881
            EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mScrollbar;  // 0x884
            bool8 mbScrollable;  // 0x888
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(ConsoleWindow) == 0x88c, "EA::UTFWinControls::ConsoleWindow size mismatch vs pre-release PDB");
    }
}
