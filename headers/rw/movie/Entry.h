#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41168, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class Event;
    }
}

namespace rw {
    namespace movie {
        class Entry
        {
        public:
            float timeStamp;  // 0x0
            const rw::movie::Event * event;  // 0x4
            int eventContext;  // 0x8
            float timeStart;  // 0xc
            float timeStop;  // 0x10
            bool8 isDurationEvent;  // 0x14
        };

        static_assert(sizeof(Entry) == 0x18, "rw::movie::Entry size mismatch vs pre-release PDB");
    }
}
