#pragma once
#include "EA/DateTime/Parameter.h"
#include "EA/DateTime/TimeFrame.h"
// Generated from App1.pdb TPI stream - type_index=0x95a7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace DateTime {
        class DateTime
        {
        public:
            static const unsigned int kValueDefault;  // static const/member (value not captured)
            static const unsigned int kValueIgnored;  // static const/member (value not captured)
            DateTime(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
            DateTime(const EA::DateTime::DateTime *);
            DateTime(int64);
            DateTime(EA::DateTime::TimeFrame);
            int Compare(const EA::DateTime::DateTime *, bool8, bool8);
            unsigned int GetParameter(EA::DateTime::Parameter);
            void SetParameter(EA::DateTime::Parameter, unsigned int);
            void Set(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
            void Set(EA::DateTime::TimeFrame);
            void AddTime(EA::DateTime::Parameter, int);
            bool8 IsDST();
            int64 GetSeconds();
        protected:
            int64 mnSeconds;  // 0x0
        public:
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(DateTime) == 0x8, "EA::DateTime::DateTime size mismatch vs pre-release PDB");
    }
}
