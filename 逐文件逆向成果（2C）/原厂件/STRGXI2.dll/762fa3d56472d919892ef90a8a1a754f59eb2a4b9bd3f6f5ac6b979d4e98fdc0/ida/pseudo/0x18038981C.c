__int64 __fastcall _lc_lctowcs(wchar_t *Destination, rsize_t SizeInWords, __int64 a3)
{
  __int64 result; // rax

  if ( wcscpy_s(Destination, SizeInWords, (const wchar_t *)a3) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( *(_WORD *)(a3 + 128) != 0 )
    wcscats(Destination, SizeInWords);
  result = a3 + 256;
  if ( *(_WORD *)(a3 + 256) != 0 )
    return wcscats(Destination, SizeInWords);
  return result;
}
