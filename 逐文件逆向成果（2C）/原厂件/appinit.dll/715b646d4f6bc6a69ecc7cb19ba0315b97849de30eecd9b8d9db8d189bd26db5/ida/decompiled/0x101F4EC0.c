int __stdcall sub_101F4EC0(int a1, int a2, _DWORD *a3)
{
  signed __int32 v3; // edx
  volatile signed __int32 *v4; // esi
  signed __int32 v5; // eax
  int result; // eax

  v3 = *(_DWORD *)(a1 + 12);
  v4 = (volatile signed __int32 *)(a1 + 12);
  if ( v3 != 0 )
  {
    while ( 1 )
    {
      v5 = _InterlockedCompareExchange(v4, v3 + 1, v3);
      if ( v5 == v3 )
        break;
      v3 = v5;
      if ( v5 == 0 )
        goto LABEL_4;
    }
    result = (***(int (__stdcall ****)(_DWORD, int, _DWORD *))(a1 + 8))(*(_DWORD *)(a1 + 8), a2, a3);
    _InterlockedExchangeAdd(v4, 0xFFFFFFFF);
  }
  else
  {
LABEL_4:
    *a3 = 0;
    return 0;
  }
  return result;
}
