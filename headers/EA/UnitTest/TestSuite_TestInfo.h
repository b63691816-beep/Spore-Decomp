#pragma once
namespace EA { namespace UnitTest { class Test; }}
// Extracted from EA::UnitTest::TestSuite::TestInfo (nested class) to break circular include.
// EA/UnitTest/TestSuite.h includes an eastl container of this type before TestSuite is fully parsed.
// The `using TestInfo = EA::UnitTest::TestSuite_TestInfo;` alias in EA/UnitTest/TestSuite.h preserves the original nested-name spelling.
namespace EA { namespace UnitTest {
    class TestSuite_TestInfo
        {
        public:
            EA::UnitTest::Test * mpTest;  // 0x0
            int mnTestResult;  // 0x4
            bool8 mbOwned;  // 0x8
        };
} }
