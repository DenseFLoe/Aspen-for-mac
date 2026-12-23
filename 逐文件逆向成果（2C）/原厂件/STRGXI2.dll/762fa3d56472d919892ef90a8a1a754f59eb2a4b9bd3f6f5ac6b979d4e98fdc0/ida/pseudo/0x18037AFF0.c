wchar_t *__cdecl fgetws(wchar_t *Buffer, int BufferCount, FILE *Stream)
{
  int v4; // ebx
  wchar_t *v5; // rdi
  wchar_t *v6; // rsi
  wint_t v8; // ax

  v4 = BufferCount;
  v5 = Buffer;
  v6 = Buffer;
  if ( Buffer == nullptr && BufferCount != 0 || BufferCount < 0 || Stream == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
  if ( BufferCount == 0 )
    return nullptr;
  lock_file(Stream);
  if ( v5 != nullptr )
  {
    do
    {
      if ( --v4 == 0 )
        break;
      v8 = fgetwc_nolock(Stream);
      if ( v8 == 0xFFFF )
      {
        if ( v6 == v5 )
        {
          v5 = nullptr;
          goto $done$28;
        }
        break;
      }
      *v6++ = v8;
    }
    while ( v8 != 10 );
    *v6 = 0;
  }
$done$28:
  unlock_file(Stream);
  return v5;
}
