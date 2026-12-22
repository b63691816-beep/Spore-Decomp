#pragma once
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include "cSPVector3.h"
// Extracted from SP::cActionCircle_tSlot (nested class) to break circular include.
// SP/cActionCircle.h includes an eastl container of this type before cActionCircle is fully parsed.
// The `using tSlot = SP::cActionCircle_tSlot;` alias in SP/cActionCircle.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cActionCircle_tSlot {
        private:
            bool8 mOccupied;  // 0x0
            EA::AutoRefCount_SP__cGameData_ mpReservingNoun;  // 0x4
            unsigned int mReservingId;  // 0x8
            cSPVector3 mPos;  // 0xc
        public:
            cActionCircle_tSlot(const SP::cActionCircle_tSlot *);
            cActionCircle_tSlot(cSPVector3);
            cActionCircle_tSlot();
            ~cActionCircle_tSlot();
            bool8 IsOccupied();
            SP::cInteractionAgent * GetReservingAgent();
            SP::cGameData * GetReservingNoun();
            const cSPVector3 * GetPosition();
            unsigned int GetReservingId();
            void Reserve(unsigned int);
            void Reserve(SP::cGameData *);
            void Clear();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
