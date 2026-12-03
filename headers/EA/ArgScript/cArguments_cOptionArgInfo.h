#pragma once
// Вынесено из EA/ArgScript/cArguments.h как отдельный top-level тип -
// nested-класс EA::ArgScript::cArguments::cOptionArgInfo создавал
// неразрешимый цикл включений с eastl::vector<cOptionArgInfo>
// (vector-поле внутри самого cArguments; forward-declare nested-типа
// в C++ невозможен без полного stub тела Outer-класса, что вызывает
// redefinition при последующем включении настоящего cArguments.h).

namespace EA {
    namespace ArgScript {
        class cArguments_cOptionArgInfo
        {
        public:
            const char * mName;  // 0x0
            int mFirstArgumentIndex;  // 0x4
            int mNumArguments;  // 0x8
            bool8 mProcessed;  // 0xc
        };
    }
}
