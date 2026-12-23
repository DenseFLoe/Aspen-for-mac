__int64 __fastcall _getlocaleinfo(struct localeinfo_struct *a1, int a2, wchar_t *a3, unsigned int a4, void **a5)
{
  char *v8; // rdi
  int v9; // r14d
  int LocaleInfoA; // r15d
  int v11; // eax
  int v12; // r15d
  char *v13; // rax
  char *v14; // rcx
  int LocaleInfo; // eax
  int v17; // edi
  WCHAR *v18; // rax
  WCHAR v19[8]; // [rsp+30h] [rbp-D8h] BYREF
  char Block[128]; // [rsp+40h] [rbp-C8h] BYREF

  switch ( a2 )
  {
    case 0:
      *(_DWORD *)v19 = 0;
      if ( _crtGetLocaleInfoEx((__int64)a3, a4 | 0x20000000, v19, 2) == 0 )
        return 0xFFFFFFFFLL;
      *(_BYTE *)a5 = v19[0];
      break;
    case 1:
      v8 = Block;
      v9 = 0;
      LocaleInfoA = _crtGetLocaleInfoA(a1, a3, a4, Block, 128);
      if ( LocaleInfoA == 0 )
      {
        if ( GetLastError() != 122 )
          return 0xFFFFFFFFLL;
        v11 = _crtGetLocaleInfoA(a1, a3, a4, nullptr, 0);
        v12 = v11;
        if ( v11 == 0 )
          return 0xFFFFFFFFLL;
        v13 = (char *)calloc_crt(v11, 1);
        v8 = v13;
        if ( v13 == nullptr )
          return 0xFFFFFFFFLL;
        v9 = 1;
        LocaleInfoA = _crtGetLocaleInfoA(a1, a3, a4, v13, v12);
        if ( LocaleInfoA == 0 )
          goto LABEL_9;
      }
      v14 = (char *)calloc_crt(LocaleInfoA, 1);
      *a5 = v14;
      if ( v14 == nullptr )
      {
        if ( v9 == 0 )
          return 0xFFFFFFFFLL;
LABEL_9:
        free(v8);
        return 0xFFFFFFFFLL;
      }
      if ( strncpy_s(v14, LocaleInfoA, v8, LocaleInfoA - 1) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      if ( v9 != 0 )
        free(v8);
      break;
    case 2:
      *a5 = nullptr;
      LocaleInfo = _crtGetLocaleInfoEx((__int64)a3, a4, nullptr, 0);
      v17 = LocaleInfo;
      if ( LocaleInfo == 0
        || (v18 = (WCHAR *)calloc_crt(LocaleInfo, 2), *a5 = v18, v18 == nullptr)
        || _crtGetLocaleInfoEx((__int64)a3, a4, v18, v17) == 0 )
      {
        free(*a5);
        *a5 = nullptr;
        return 0xFFFFFFFFLL;
      }
      break;
    default:
      return 0xFFFFFFFFLL;
  }
  return 0;
}
