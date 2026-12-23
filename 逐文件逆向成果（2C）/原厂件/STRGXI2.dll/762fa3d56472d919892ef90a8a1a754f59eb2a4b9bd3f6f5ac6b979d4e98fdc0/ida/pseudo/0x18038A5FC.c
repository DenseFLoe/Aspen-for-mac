wchar_t *__fastcall wsetlocale_nolock(__int64 a1, __int64 a2, wchar_t *a3)
{
  const wchar_t *v3; // rbx
  __int64 v4; // rdi
  wchar_t *result; // rax
  int v6; // ebp
  int v7; // esi
  wchar_t *v8; // rax
  wchar_t *v9; // r14
  size_t v10; // rbp
  int v11; // r12d
  const wchar_t **v12; // r15
  const wchar_t *v13; // r14
  rsize_t v14; // rax
  rsize_t v15; // rbx
  const wchar_t *v16; // rbx
  int v17; // ebx
  const wchar_t **v18; // r14
  wchar_t Destination[136]; // [rsp+30h] [rbp-208h] BYREF
  wchar_t Source[88]; // [rsp+140h] [rbp-F8h] BYREF

  v3 = a3;
  v4 = a1;
  if ( (_DWORD)a2 != 0 )
  {
    if ( a3 != nullptr )
      return (wchar_t *)wsetlocale_set_cat(a1, a2, a3);
    else
      return *(wchar_t **)(32LL * (int)a2 + a1 + 24);
  }
  v6 = 1;
  v7 = 0;
  if ( a3 == nullptr )
    return wsetlocale_get_all(a1);
  if ( *a3 != 76 || a3[1] != 67 || a3[2] != 95 )
  {
    result = expandlocale(a3, Destination, 0x83u, Source, 0x55u, nullptr);
    if ( result == nullptr )
      return result;
    v17 = 0;
    v18 = (const wchar_t **)(v4 + 24);
    do
    {
      if ( v17 != 0 )
      {
        if ( wcscmp(Destination, *v18) == 0 || wsetlocale_set_cat(v4, (unsigned int)v17, Destination) != 0 )
          ++v7;
        else
          v6 = 0;
      }
      ++v17;
      v18 += 4;
    }
    while ( v17 <= 5 );
    if ( v6 == 0 )
    {
LABEL_25:
      if ( v7 == 0 )
        return nullptr;
    }
    a1 = v4;
    return wsetlocale_get_all(a1);
  }
  while ( 1 )
  {
    v8 = wcspbrk(v3, L"=;");
    v9 = v8;
    if ( v8 == nullptr )
      return nullptr;
    v10 = v8 - v3;
    if ( v10 == 0 || *v8 == 59 )
      return nullptr;
    v11 = 1;
    v12 = (const wchar_t **)&off_1803FEA48;
    do
    {
      if ( wcsncmp(*v12, v3, v10) == 0 && v10 == wcslen(*v12) )
        break;
      v12 += 3;
      ++v11;
    }
    while ( (__int64)v12 <= (__int64)&off_1803FEAA8 );
    v13 = v9 + 1;
    v14 = wcscspn(v13, L";");
    v15 = v14;
    if ( v14 == 0 && *v13 != 59 )
      return nullptr;
    if ( v11 <= 5 )
    {
      if ( wcsncpy_s(Destination, 0x83u, v13, v14) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      if ( 2 * v15 >= 0x106 )
        _report_rangecheckfailure();
      Destination[v15] = 0;
      if ( wsetlocale_set_cat(v4, (unsigned int)v11, Destination) != 0 )
        ++v7;
    }
    v16 = &v13[v15];
    if ( *v16 != 0 )
    {
      v3 = v16 + 1;
      if ( *v3 != 0 )
        continue;
    }
    goto LABEL_25;
  }
}
