#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1fcb0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class TradeWithCityOrder_memory_block
        {
        public:
        enum eTradeWithCityState {
                kMovingToDomesticCity = 0,
                kTradingAtDomesticCity = 1,
                kMovingToForeignCity = 2,
                kTradingAtForeignCity = 3,
            };
            SP::VehicleTree::TradeWithCityOrder_memory_block::eTradeWithCityState state;  // 0x0
            float stateTimer;  // 0x4
            TradeWithCityOrder_memory_block();
        };

        static_assert(sizeof(TradeWithCityOrder_memory_block) == 0x8, "SP::VehicleTree::TradeWithCityOrder_memory_block size mismatch vs pre-release PDB");
    }
}
