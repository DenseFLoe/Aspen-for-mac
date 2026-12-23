int __cdecl sub_101BD880(int a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v5; // esi
  int v8; // edi
  unsigned int v9; // ecx
  unsigned int v10; // [esp+8h] [ebp+4h]
  unsigned __int64 v11; // 0:eax.4,4:ecx.4

  if ( *(_QWORD *)(a1 + 56) != 0 )
    return -2;
  v5 = a3;
  v11 = *(_QWORD *)(a1 + 48) + a3;
  if ( v11 > 0x2000000000000000LL )
    return -1;
  v8 = *(_DWORD *)(a1 + 364);
  *(_QWORD *)(a1 + 48) = v11;
  if ( v8 != 0 )
  {
    while ( v5 != 0 )
    {
      *(_BYTE *)(v8 + a1 + 64) ^= *a2++;
      --v5;
      v8 = ((_BYTE)v8 + 1) & 0xF;
      if ( v8 == 0 )
      {
        sub_101BEE00(a1 + 64, a1 + 96);
        goto LABEL_9;
      }
    }
  }
  else
  {
LABEL_9:
    v10 = v5 & 0xFFFFFFF0;
    if ( (v5 & 0xFFFFFFF0) != 0 )
    {
      sub_101BEBC0(a1 + 64, a1 + 96, a2, v5 & 0xFFFFFFF0);
      a2 += v10;
      v5 -= v10;
    }
    if ( v5 != 0 )
    {
      v9 = 0;
      v8 = v5;
      do
      {
        *(_BYTE *)(a1 + v9 + 64) ^= a2[v9];
        ++v9;
      }
      while ( v9 < v5 );
    }
  }
  *(_DWORD *)(a1 + 364) = v8;
  return 0;
}
