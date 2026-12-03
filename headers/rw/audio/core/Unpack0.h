#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f09d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Unpack0
            {
            public:
                static const int MAX_READ;  // static const/member (value not captured)
            private:
                static const int SIGNED_RANGE_1;  // static const/member (value not captured)
                static const unsigned int UNSIGNED_RANGE_1;  // static const/member (value not captured)
                static const int SIGNED_RANGE_2;  // static const/member (value not captured)
                static const unsigned int UNSIGNED_RANGE_2;  // static const/member (value not captured)
                static const int MASK_2;  // static const/member (value not captured)
                static const int SIGNED_RANGE_3;  // static const/member (value not captured)
                static const unsigned int UNSIGNED_RANGE_3;  // static const/member (value not captured)
                static const int MASK_3;  // static const/member (value not captured)
                static const int SIGNED_RANGE_4;  // static const/member (value not captured)
                static const unsigned int UNSIGNED_RANGE_4;  // static const/member (value not captured)
                static const int MASK_4;  // static const/member (value not captured)
            public:
                static int UnpackInt32(void *, int *);
                static int UnpackUInt32(void *, unsigned int *);
            };

            static_assert(sizeof(Unpack0) == 0x1, "rw::audio::core::Unpack0 size mismatch vs pre-release PDB");
        }
    }
}
