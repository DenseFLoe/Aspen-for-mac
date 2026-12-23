bool __thiscall __crt_stdio_output::stream_output_adapter<char>::write_character_without_count_update(
        FILE **this,
        char a2)
{
  return ((*this)->_flag & 0x1000) != 0 && (*this)->_cnt == 0 || _fputc_nolock(a2, *this) != -1;
}
