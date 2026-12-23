_BOOL8 __fastcall TestDefaultLanguage_0(int a1, int a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int16 *v7; // rcx
  __int16 v8; // dx
  int LCData; // [rsp+30h] [rbp+8h] BYREF

  v4 = getptd();
  v5 = 0;
  if ( GetLocaleInfoW(a1 & 0x3FF | 0x400, 0x20000001u, (LPWSTR)&LCData, 2) == 0 )
    return false;
  if ( a1 == LCData || a2 == 0 )
    return true;
  v7 = *(__int16 **)(v4 + 320);
  while ( 1 )
  {
    v8 = *v7++;
    if ( (unsigned __int16)(v8 - 65) > 0x19u && (unsigned __int16)(v8 - 97) > 0x19u )
      break;
    ++v5;
  }
  return v5 != (unsigned int)wcslen(*(const wchar_t **)(v4 + 320));
}
