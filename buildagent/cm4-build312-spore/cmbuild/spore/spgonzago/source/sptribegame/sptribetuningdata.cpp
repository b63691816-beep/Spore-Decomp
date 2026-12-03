// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP {

int cTribeTuningData::GetPopulationStart()
{
    // TODO: misattributed - реальная сигнатура возвращает int (простой геттер),
    // тело делало release/cleanup вызовы (AsInterface, PreloadWallsFromAppearanceInfo,
    // зануление полей) - похоже на фрагмент деструктора, не на геттер.
    return 0;
}

} // namespace SP
