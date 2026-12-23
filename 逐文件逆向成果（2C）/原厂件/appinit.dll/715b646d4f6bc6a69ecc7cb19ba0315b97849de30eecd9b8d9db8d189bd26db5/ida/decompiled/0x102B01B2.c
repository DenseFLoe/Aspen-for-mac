void __thiscall __crt_stdio_input::stream_input_adapter<char>::unget(FILE **this, int Character)
{
  FILE *v2; // [esp-4h] [ebp-4h]

  if ( Character != -1 )
  {
    v2 = *this;
    *(this + 1) = (FILE *)((char *)*(this + 1) - 1);
    _ungetc_nolock(Character, v2);
  }
}
