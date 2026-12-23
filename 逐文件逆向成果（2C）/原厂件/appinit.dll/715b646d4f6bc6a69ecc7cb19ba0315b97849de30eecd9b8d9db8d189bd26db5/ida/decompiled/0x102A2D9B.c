bool __thiscall __crt_stdio_output::stream_output_adapter<wchar_t>::write_character_without_count_update(
        FILE **this,
        wchar_t Character)
{
  return ((*this)->_flag & 0x1000) != 0 && (*this)->_cnt == 0 || _fputwc_nolock(Character, *this) != 0xFFFFu;
}
