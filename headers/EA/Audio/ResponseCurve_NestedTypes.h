#pragma once
// Extracted from EA/Audio/ResponseCurve.h to break a circular #include:
// ResponseCurve.h needs to #include the eastl fixed_vector containers of
// these nested types (used by value as class fields), but those eastl
// files reference EA::Audio::ResponseCurve::tPoint / ::ResponseCurveData
// by pointer in their own constructors - which requires the nested types
// to already be fully defined. Splitting them out here, included BEFORE
// the fixed_vector headers in ResponseCurve.h, resolves the ordering.

namespace EA {
    namespace Audio {
        namespace ResponseCurve_NestedTypes {
            class tPoint
            {
            public:
                float mX;  // 0x0
                float mY;  // 0x4
            };
            class ResponseCurveData
            {
            public:
                float mfInputValue;  // 0x0
                float mfOutputValue;  // 0x4
                float mfPreviousInputValue;  // 0x8
                float mfPreviousOutputValue;  // 0xc
                float mfDeltaRatio;  // 0x10
            };
        }
    }
}
