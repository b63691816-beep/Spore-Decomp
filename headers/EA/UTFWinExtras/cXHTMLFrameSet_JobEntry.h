#pragma once
// Extracted nested type (Fix #41): EA::UTFWinExtras::cXHTMLFrameSet::JobEntry
namespace EA { namespace UTFWinExtras { class WinXHTML; }}

namespace EA {
namespace UTFWinExtras {

class cXHTMLFrameSet_JobEntry
    {
    public:
        cXHTMLFrameSet_JobEntry(EA::UTFWinExtras::WinXHTML *, bool8);
        unsigned int mnJobID;  // 0x0
        EA::UTFWinExtras::WinXHTML * mpTarget;  // 0x4
        bool8 mbWasReload;  // 0x8
    };

}
}
