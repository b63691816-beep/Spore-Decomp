// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace nSPBehaviorTree {

void behavior_stimuli::ClearAll(unsigned long long mask)
{
    // TODO: decompile-тело misattributed - реальная сигнатура void(uint64),
    // но тело было switch-компаратором (==, <, != по 3 битам), возвращавшим
    // bool - совсем другая функция (похоже на cStimuliComparator::Compare).
    // Реальная логика: сбросить все стимулы, соответствующие маске.
}

} // namespace nSPBehaviorTree
