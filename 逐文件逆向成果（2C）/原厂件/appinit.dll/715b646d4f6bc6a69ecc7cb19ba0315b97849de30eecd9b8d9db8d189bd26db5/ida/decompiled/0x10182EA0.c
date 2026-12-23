_DWORD *__cdecl sub_10182EA0(int a1, int a2, unsigned int a3, unsigned int a4)
{
  BOOL v4; // ebx
  int v5; // ebp
  unsigned int v6; // edi
  _DWORD *result; // eax
  int v8; // eax
  bool v9; // zf
  void *v10; // [esp-18h] [ebp-28h]

  v4 = false;
  v5 = 0;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 24) != 0 )
  {
    sub_100F7360(36, 102, 68, (int)"crypto\\rand\\drbg_lib.c", 491);
    v10 = *(void **)(a1 + 24);
    *(_DWORD *)(a1 + 100) = 2;
    sub_1016DDD0(v10);
    *(_DWORD *)(a1 + 24) = 0;
    return nullptr;
  }
  if ( a2 == 0 )
  {
LABEL_15:
    if ( *(_DWORD *)(a1 + 100) == 2 )
      sub_10182A80(a1);
    v8 = *(_DWORD *)(a1 + 100);
    if ( v8 == 0 )
    {
      sub_10182610(a1, (int)"OpenSSL NIST SP 800-90A DRBG", 0x1Cu);
      v8 = *(_DWORD *)(a1 + 100);
      v4 = v8 == 1;
    }
    if ( v8 == 1 )
    {
      if ( v5 != 0 )
      {
        (*(void (__cdecl **)(int, int, unsigned int, _DWORD, _DWORD))(*(_DWORD *)(a1 + 240) + 4))(a1, v5, v6, 0, 0);
      }
      else if ( !v4 )
      {
        sub_10182820((_DWORD *)a1, 0, 0, 0);
      }
    }
    sub_1016DDD0(*(void **)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 100) == 1;
    *(_DWORD *)(a1 + 24) = 0;
    return (_DWORD *)v9;
  }
  if ( a4 == 0 )
  {
    v6 = a3;
    if ( *(_DWORD *)(a1 + 60) < a3 )
    {
      sub_100F7360(36, 102, 102, (int)"crypto\\rand\\drbg_lib.c", 520);
      goto LABEL_7;
    }
    v5 = a2;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a1 + 44) < a3 )
  {
    sub_100F7360(36, 102, 106, (int)"crypto\\rand\\drbg_lib.c", 502);
LABEL_7:
    *(_DWORD *)(a1 + 100) = 2;
    return nullptr;
  }
  if ( a4 > 8 * a3 )
  {
    sub_100F7360(36, 102, 124, (int)"crypto\\rand\\drbg_lib.c", 508);
    goto LABEL_7;
  }
  result = sub_1016DCD0(a2, a3, a4);
  *(_DWORD *)(a1 + 24) = result;
  if ( result != nullptr )
    goto LABEL_15;
  return result;
}
