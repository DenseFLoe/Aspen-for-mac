void sub_100F6CB0()
{
  int v0; // eax
  int v1; // ebx
  int v2; // esi
  int i; // edi

  v0 = sub_100F6FE0();
  v1 = v0;
  if ( v0 != 0 )
  {
    v2 = v0 + 192;
    for ( i = 16; i != 0; --i )
    {
      if ( (*(_BYTE *)v2 & 1) != 0 )
      {
        sub_100F4610(*(void **)(v2 - 64));
        *(_DWORD *)(v2 - 64) = 0;
      }
      *(_DWORD *)v2 = 0;
      *(_DWORD *)(v2 - 192) = 0;
      *(_DWORD *)(v2 - 128) = 0;
      *(_DWORD *)(v2 + 64) = 0;
      *(_DWORD *)(v2 + 128) = -1;
      v2 += 4;
    }
    *(_DWORD *)(v1 + 388) = 0;
    *(_DWORD *)(v1 + 384) = 0;
  }
}
