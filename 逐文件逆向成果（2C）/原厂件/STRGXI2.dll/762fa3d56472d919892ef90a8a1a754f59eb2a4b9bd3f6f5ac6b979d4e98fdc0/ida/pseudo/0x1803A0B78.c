int __fastcall GetLocaleNameFromLanguage(__int64 a1)
{
  size_t v2; // rax
  int v3; // edx
  const wchar_t *v4; // rcx
  int v5; // r9d
  __int16 v6; // r8
  int result; // eax

  v2 = wcslen(*(const wchar_t **)a1);
  *(_DWORD *)(a1 + 24) = v2 == 3;
  if ( v2 == 3 )
  {
    v3 = 2;
  }
  else
  {
    v4 = *(const wchar_t **)a1;
    v5 = 0;
    if ( *(_QWORD *)a1 != 0 )
    {
      while ( 1 )
      {
        v6 = *v4++;
        if ( (unsigned __int16)(v6 - 65) > 0x19u && (unsigned __int16)(v6 - 97) > 0x19u )
          break;
        ++v5;
      }
      v3 = v5;
    }
    else
    {
      v3 = 0;
    }
  }
  *(_DWORD *)(a1 + 20) = v3;
  result = _crtEnumSystemLocalesEx((BOOL (__fastcall *)(_QWORD, _QWORD, _QWORD))LanguageEnumProcEx, 3, 0);
  if ( (*(_BYTE *)(a1 + 16) & 4) == 0 )
    *(_DWORD *)(a1 + 16) = 0;
  return result;
}
