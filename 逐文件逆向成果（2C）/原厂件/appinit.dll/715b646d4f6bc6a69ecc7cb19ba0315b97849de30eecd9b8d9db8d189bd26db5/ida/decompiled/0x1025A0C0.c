_WORD *__cdecl sub_1025A0C0(int a1, int a2)
{
  _WORD *v2; // edi
  BSTR bstrVal; // ecx
  __int16 v4; // ax
  _WORD *v5; // eax
  BSTR v6; // edx
  _WORD *v7; // esi
  __int16 v8; // cx
  char *v9; // ecx
  char *v10; // edx
  __int16 v11; // ax
  int v12; // ecx
  _WORD *i; // eax
  VARIANTARG pvarg; // [esp+4h] [ebp-10h] BYREF

  v2 = nullptr;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (*(int (__stdcall **)(int, int, _DWORD, VARIANTARG *, _DWORD, _DWORD))(*(_DWORD *)a1 + 16))(
         a1,
         a2,
         0,
         &pvarg,
         0,
         0) == 0 )
  {
    bstrVal = pvarg.bstrVal;
    if ( pvarg.lVal != 0 )
    {
      do
        v4 = *bstrVal++;
      while ( v4 != 0 );
      v5 = calloc((((int)bstrVal - pvarg.lVal - 2) >> 1) + 1, 2u);
      v2 = v5;
      if ( v5 != nullptr )
      {
        v6 = pvarg.bstrVal;
        v7 = v5;
        do
        {
          v8 = *v6++;
          *v7++ = v8;
        }
        while ( v8 != 0 );
        v9 = (char *)v5;
        v10 = (char *)(v5 + 1);
        do
        {
          v11 = *(_WORD *)v9;
          v9 += 2;
        }
        while ( v11 != 0 );
        v12 = ((v9 - v10) >> 1) - 1;
        for ( i = &v2[v12]; *i == 32; i = &v2[v12] )
        {
          --v12;
          *i = 0;
        }
      }
    }
  }
  VariantClear(&pvarg);
  return v2;
}
