struct lconv *__cdecl localeconv()
{
  __int64 v0; // rax

  v0 = getptd();
  if ( *(_UNKNOWN **)(v0 + 192) != off_1804D7A80 && (*(_DWORD *)(v0 + 200) & dword_1804D7BF8) == 0 )
    _updatetlocinfo();
  return (struct lconv *)off_1804D6940;
}
