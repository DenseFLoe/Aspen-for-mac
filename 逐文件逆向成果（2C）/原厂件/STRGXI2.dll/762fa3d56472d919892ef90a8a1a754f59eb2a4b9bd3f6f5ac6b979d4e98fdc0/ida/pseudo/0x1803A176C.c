BOOL __fastcall GetLcidFromLanguage(_DWORD *a1)
{
  __int64 v2; // rbx
  size_t v3; // rax
  int v4; // ecx
  __int16 *v5; // rdx
  int i; // r9d
  __int16 v7; // r8
  BOOL result; // eax

  v2 = getptd();
  v3 = wcslen(*(const wchar_t **)(v2 + 320));
  v4 = 2;
  *(_DWORD *)(v2 + 344) = v3 == 3;
  if ( v3 != 3 )
  {
    v5 = *(__int16 **)(v2 + 320);
    for ( i = 0; ; ++i )
    {
      v7 = *v5++;
      if ( (unsigned __int16)(v7 - 65) > 0x19u && (unsigned __int16)(v7 - 97) > 0x19u )
        break;
    }
    v4 = i;
  }
  *(_DWORD *)(v2 + 340) = v4;
  result = EnumSystemLocalesW(LanguageEnumProc, 1u);
  if ( (*(_BYTE *)a1 & 4) == 0 )
    *a1 = 0;
  return result;
}
