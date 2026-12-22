#pragma once
namespace SP { class cCity; }
namespace SP { class cCivilization; }
// Generated from App1.pdb TPI stream - type_index=0x1f6ba, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nCityGameFormulas {
        class cTradeConvoyFormula
        {
        public:
            float RunTradeConvoy(int, int, float);
            float RunBuyHit(int, int, float);
            float RunEstablishTradeRoute(SP::cCity *, SP::cCivilization *, float, float);
            float RunBuyCity(float, float, float);
        };

        static_assert(sizeof(cTradeConvoyFormula) == 0x1, "SP::nCityGameFormulas::cTradeConvoyFormula size mismatch vs pre-release PDB");
    }
}
