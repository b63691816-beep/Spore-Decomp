#pragma once
namespace SP { class cCity; }
// Generated from App1.pdb TPI stream - type_index=0x28496, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cCulturalConversion
        {
        public:
            void RunCityConvertPoints(SP::cCity *, int *);
            void RunGroupConversionStrength(float, int, float *);
            void RunCitizenReaction(SP::cCity *, int, float, int, float *);
            void RunCitizensAtGate(float, float, float *);
            void RunCitizensAngryOrDancing(float, float *, float *);
            void RunCitizensDPS(float, float *);
            void RunCitizensConverted(float, int *);
        };

        static_assert(sizeof(cCulturalConversion) == 0x1, "SP::nCityGameFormulas::cCulturalConversion size mismatch vs pre-release PDB");
    }
}
