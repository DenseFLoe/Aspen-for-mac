int __cdecl sub_100F6EE0(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int result; // eax
  int v5; // esi
  int v6; // edi
  int v7; // edi
  int v8; // ebx
  int v9; // edx
  int v10; // ecx

  result = sub_100F6FE0();
  v5 = result;
  if ( result != 0 )
  {
    v6 = *(_DWORD *)(result + 388);
    if ( v6 == *(_DWORD *)(result + 384) )
      return 0;
    v7 = (v6 + 1) % 16;
    v8 = *(_DWORD *)(result + 4 * v7 + 64);
    *(_DWORD *)(result + 388) = v7;
    *(_DWORD *)(result + 4 * v7 + 64) = 0;
    if ( a1 != nullptr && a2 != nullptr )
    {
      v9 = *(_DWORD *)(result + 4 * v7 + 256);
      if ( v9 != 0 )
      {
        *a1 = v9;
        *a2 = *(_DWORD *)(result + 4 * v7 + 320);
      }
      else
      {
        *a1 = "NA";
        *a2 = 0;
      }
    }
    if ( a3 != nullptr )
    {
      v10 = *(_DWORD *)(result + 4 * v7 + 128);
      if ( v10 != 0 )
      {
        *a3 = v10;
        if ( a4 != nullptr )
          *a4 = *(_DWORD *)(result + 4 * v7 + 192);
      }
      else
      {
        *a3 = Default;
        if ( a4 != nullptr )
        {
          *a4 = 0;
          return v8;
        }
      }
      return v8;
    }
    else
    {
      if ( (*(_BYTE *)(result + 4 * v7 + 192) & 1) != 0 )
      {
        sub_100F4610(*(void **)(result + 4 * v7 + 128));
        *(_DWORD *)(v5 + 4 * v7 + 128) = 0;
      }
      *(_DWORD *)(v5 + 4 * v7 + 192) = 0;
      return v8;
    }
  }
  return result;
}
