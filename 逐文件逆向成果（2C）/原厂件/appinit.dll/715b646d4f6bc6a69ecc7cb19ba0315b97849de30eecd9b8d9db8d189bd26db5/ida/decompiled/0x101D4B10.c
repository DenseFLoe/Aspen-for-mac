int __cdecl sub_101D4B10(_DWORD *a1, _BYTE *a2, int a3)
{
  int *v3; // esi
  int v4; // edi
  int v5; // ebp
  int v7; // edx
  int v8; // eax
  int v9; // ecx
  int v11; // edi
  int v12; // [esp+10h] [ebp-4h]

  v3 = (int *)a1[9];
  v4 = 0;
  v12 = 0;
  v5 = a3 - 1;
  sub_101481D0((int)a1, 15);
  while ( 1 )
  {
    while ( v3[3] > 0 )
    {
      v7 = v3[4] + v3[2];
      v8 = 0;
      while ( 1 )
      {
        if ( v8 >= v5 )
        {
LABEL_7:
          v9 = 0;
          goto LABEL_9;
        }
        *a2++ = *(_BYTE *)(v8 + v7);
        if ( *(_BYTE *)(v8 + v7) == 10 )
          break;
        if ( ++v8 >= v3[3] )
          goto LABEL_7;
      }
      v9 = 1;
      ++v8;
LABEL_9:
      v3[3] -= v8;
      v3[4] += v8;
      v4 += v8;
      v5 -= v8;
      v12 = v4;
      if ( v9 != 0 || v5 == 0 )
      {
        *a2 = 0;
        return v4;
      }
    }
    v11 = sub_10148A70(a1[10], v3[2], *v3);
    if ( v11 <= 0 )
      break;
    v3[3] = v11;
    v4 = v12;
    v3[4] = 0;
  }
  sub_101481E0(a1);
  *a2 = 0;
  if ( v11 >= 0 )
    return v12;
  if ( v12 > 0 )
    return v12;
  return v11;
}
