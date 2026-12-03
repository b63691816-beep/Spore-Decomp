#pragma once
// Generated from App1.pdb TPI stream (extracted nested type - Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class animation_instance_data_event_record
    {
    public:
        unsigned short ChannelIndex;  // 0x0
        unsigned long KeyIndex;  // 0x4
        animation_instance_data_event_record(unsigned long, unsigned long);
        animation_instance_data_event_record();
    };
}
