// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP {

void cCombatant::DisplayHealthBar(bool8 show)
{
    // TODO: misattributed - тело трактовало bool8-параметр как указатель
    // (арифметика "param_2 - this >> 2") и делало сдвиг элементов массива -
    // похоже на erase-из-контейнера, не на отрисовку health bar.
}

} // namespace SP
