#pragma once
#include "EA/DateTime/DateTime.h"
#include "eastl/vector_SP__tData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18ac9, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace DateTime {
        class DateTime;
    }
}

namespace SP {
    class cTelemetryItem
    {
    public:
        void SetData(int, bool8);
        void SetData(int, float);
        void SetData(int, int);
        void SetData(int, unsigned int);
        void SetDataSize(int);
        unsigned int GetU32Data(int);
        int GetIntData(int);
        float GetFloatData(int);
        bool8 GetBoolData(int);
        unsigned int GetDataSize();
        EA::DateTime::DateTime mSystemTime;  // 0x0
        unsigned int mType;  // 0x8
    private:
        eastl::vector_SP__tData_eastl__sp_vector_allocator_ mData;  // 0xc
    public:
        cTelemetryItem(const SP::cTelemetryItem *);
        cTelemetryItem();
        ~cTelemetryItem();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTelemetryItem) == 0x20, "SP::cTelemetryItem size mismatch vs pre-release PDB");
}
