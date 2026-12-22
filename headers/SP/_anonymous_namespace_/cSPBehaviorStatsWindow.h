#pragma once
#include "SP/cSPGonzagoWin32Window.h"
// Generated from App1.pdb TPI stream - type_index=0x2af89, size=0x115c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cSPBehaviorStatsWindow : public SP::cSPGonzagoWin32Window
        {
        public:
        enum __unnamed {
                kButtonRowHeight = 25,
                kCheckboxRowHeight = 25,
            };
            static const wchar_t * kSettingsFile;  // static const/member (value not captured)
            bool8 mbShowAverage;  // 0x1158
            bool8 mbShowGroupStats;  // 0x1159
            cSPBehaviorStatsWindow(const cSPBehaviorStatsWindow *);
            cSPBehaviorStatsWindow();
            virtual ~cSPBehaviorStatsWindow();
            virtual void Create(const char *, int, int);
            virtual void ButtonClicked(int);
            virtual void CheckboxChanged(int, bool8);
            virtual unsigned int WndProc(unsigned int, int, int);
            void DrawStats();
            void Show();
            virtual void Destroy();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSPBehaviorStatsWindow) == 0x115c, "SP::cSPBehaviorStatsWindow size mismatch vs pre-release PDB");
    }
}
