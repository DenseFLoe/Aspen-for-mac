errno_t __cdecl itow_s(int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  if ( Radix == 10 && Value < 0 )
    return xtow_s(Value, (_DWORD)Buffer, BufferCount, 10, 1);
  else
    return xtow_s(Value, (_DWORD)Buffer, BufferCount, Radix, 0);
}
