int __fastcall GetLocaleNameFromLangCountry(__int64 a1)
{
  size_t v2; // rax
  const wchar_t *v3; // rcx
  size_t v4; // rax
  bool v5; // zf
  int v6; // edx
  const wchar_t *v7; // rcx
  int v8; // r9d
  __int16 v9; // r8
  int result; // eax

  v2 = wcslen(*(const wchar_t **)a1);
  v3 = *(const wchar_t **)(a1 + 8);
  *(_DWORD *)(a1 + 24) = v2 == 3;
  v4 = wcslen(v3);
  v5 = *(_DWORD *)(a1 + 24) == 0;
  *(_DWORD *)(a1 + 28) = v4 == 3;
  if ( v5 )
  {
    v7 = *(const wchar_t **)a1;
    v8 = 0;
    if ( *(_QWORD *)a1 != 0 )
    {
      while ( 1 )
      {
        v9 = *v7++;
        if ( (unsigned __int16)(v9 - 65) > 0x19u && (unsigned __int16)(v9 - 97) > 0x19u )
          break;
        ++v8;
      }
      v6 = v8;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 2;
  }
  *(_DWORD *)(a1 + 20) = v6;
  result = _crtEnumSystemLocalesEx((BOOL (__fastcall *)(_QWORD, _QWORD, _QWORD))LangCountryEnumProcEx, 3, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x100) == 0 || (*(_DWORD *)(a1 + 16) & 0x200) == 0 || (*(_BYTE *)(a1 + 16) & 7) == 0 )
    *(_DWORD *)(a1 + 16) = 0;
  return result;
}
