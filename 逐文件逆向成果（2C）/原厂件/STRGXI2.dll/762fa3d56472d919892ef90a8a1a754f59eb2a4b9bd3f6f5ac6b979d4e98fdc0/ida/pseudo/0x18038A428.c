wchar_t *__fastcall wsetlocale_get_all(__int64 a1)
{
  int v2; // ebp
  wchar_t *result; // rax
  wchar_t *v4; // rsi
  wchar_t *v5; // r14
  wchar_t **v6; // r15
  const wchar_t **v7; // r12
  int v8; // eax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rcx
  volatile signed __int32 *v12; // rcx

  v2 = 1;
  result = (wchar_t *)malloc_crt(0x6A6u);
  v4 = result;
  if ( result != nullptr )
  {
    v5 = result + 2;
    result[2] = 0;
    *(_DWORD *)result = 1;
    wcscats(result + 2, 0x351u, 3);
    v6 = &off_1803FEA48;
    v7 = (const wchar_t **)(a1 + 56);
    do
    {
      if ( wcscat_s(v5, 0x351u, L";") != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v8 = wcscmp(*v7, v7[4]);
      v7 += 4;
      if ( v8 != 0 )
        v2 = 0;
      v6 += 3;
      wcscats(v5, 0x351u, 3);
    }
    while ( (__int64)v6 < (__int64)&off_1803FEAA8 );
    if ( v2 != 0 )
    {
      free(v4);
      v11 = *(volatile signed __int32 **)(a1 + 40);
      if ( v11 != nullptr && _InterlockedExchangeAdd(v11, 0xFFFFFFFF) == 1 )
        free(*(void **)(a1 + 40));
      v12 = *(volatile signed __int32 **)(a1 + 32);
      if ( v12 != nullptr && _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
        free(*(void **)(a1 + 32));
      result = *(wchar_t **)(a1 + 88);
      *(_QWORD *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 40) = 0;
      *(_QWORD *)(a1 + 24) = 0;
    }
    else
    {
      v9 = *(volatile signed __int32 **)(a1 + 40);
      if ( v9 != nullptr && _InterlockedExchangeAdd(v9, 0xFFFFFFFF) == 1 )
        free(*(void **)(a1 + 40));
      v10 = *(volatile signed __int32 **)(a1 + 32);
      if ( v10 != nullptr && _InterlockedExchangeAdd(v10, 0xFFFFFFFF) == 1 )
        free(*(void **)(a1 + 32));
      *(_QWORD *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 40) = v4;
      *(_QWORD *)(a1 + 24) = v5;
      return v5;
    }
  }
  return result;
}
