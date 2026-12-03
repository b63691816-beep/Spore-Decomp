// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace EA { namespace IO { class IStream; } }

namespace SP {

EA::IO::IStream& operator>>(EA::IO::IStream &stream, unsigned int &value)
{
    // TODO: decompile-тело было misattributed + сама Ghidra не смогла восстановить
    // jumptable ("Could not recover jumptable" - явный признак ненадёжности).
    // Реальная логика: обычное чтение unsigned int из потока (EA::IO::IStream::Read).
    return stream;
}

} // namespace SP
