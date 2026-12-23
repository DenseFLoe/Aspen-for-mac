char *__cdecl setlocale(int Category, const char *Locale)
{
  __int64 v3; // r12
  wchar_t *v4; // rbx
  errno_t v5; // eax
  wchar_t *v6; // rax
  errno_t v8; // eax
  wchar_t *v9; // rcx
  wchar_t *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r13
  errno_t v13; // eax
  char *v14; // rax
  wchar_t *v15; // rsi
  char *v16; // r15
  errno_t v17; // eax
  struct __crt_locale_data *locinfo; // rdi
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rcx
  volatile signed __int32 *v21; // rcx
  __crt_locale_pointers v22; // [rsp+30h] [rbp-28h] BYREF
  size_t PtNumOfCharConverted; // [rsp+68h] [rbp+10h] BYREF

  v3 = Category;
  PtNumOfCharConverted = 0;
  v4 = nullptr;
  if ( Locale != nullptr )
  {
    v5 = mbstowcs_s(&PtNumOfCharConverted, nullptr, 0, Locale, 0x7FFFFFFFu);
    if ( v5 == 22 || v5 == 34 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    v6 = (wchar_t *)calloc_crt(PtNumOfCharConverted, 2);
    v4 = v6;
    if ( v6 == nullptr )
      return nullptr;
    v8 = mbstowcs_s(nullptr, v6, PtNumOfCharConverted, Locale, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 == 22 || v8 == 34 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( v8 != 0 )
    {
      v9 = v4;
LABEL_10:
      free(v9);
      return nullptr;
    }
  }
  v10 = wsetlocale(v3, v4);
  free(v4);
  if ( v10 == nullptr )
    return nullptr;
  v12 = getptd(v11);
  v22.locinfo = *(struct __crt_locale_data **)(v12 + 192);
  v22.mbcinfo = *(struct __crt_multibyte_data **)(v12 + 184);
  PtNumOfCharConverted = 0;
  v13 = wcstombs_s_l(&PtNumOfCharConverted, nullptr, 0, v10, 0, &v22);
  if ( v13 == 22 || v13 == 34 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( v13 != 0 )
    return nullptr;
  v14 = (char *)malloc_crt(PtNumOfCharConverted + 4);
  v15 = (wchar_t *)v14;
  if ( v14 == nullptr )
    return nullptr;
  v16 = v14 + 4;
  v17 = wcstombs_s_l(nullptr, v14 + 4, PtNumOfCharConverted, v10, 0xFFFFFFFFFFFFFFFFuLL, &v22);
  if ( v17 == 22 || v17 == 34 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( v17 != 0 )
  {
    v9 = v15;
    goto LABEL_10;
  }
  locinfo = v22.locinfo;
  lock(12);
  v19 = 32 * v3;
  v20 = *((volatile signed __int32 **)locinfo + 4 * v3 + 4);
  if ( v20 != nullptr && _InterlockedDecrement(v20) == 0 )
    free(*(void **)((char *)locinfo + v19 + 32));
  if ( (*(_BYTE *)(v12 + 200) & 2) == 0 && (dword_1804D7BF8 & 1) == 0 )
  {
    v21 = *(volatile signed __int32 **)((char *)locinfo + v19 + 32);
    if ( v21 != nullptr && _InterlockedDecrement(v21) == 0 )
      free(*(void **)((char *)locinfo + v19 + 32));
  }
  *(_DWORD *)v15 = *(_DWORD *)locinfo;
  *(_QWORD *)((char *)locinfo + v19 + 32) = v15;
  *(_QWORD *)((char *)locinfo + v19 + 16) = v16;
  unlock(12);
  return v16;
}
