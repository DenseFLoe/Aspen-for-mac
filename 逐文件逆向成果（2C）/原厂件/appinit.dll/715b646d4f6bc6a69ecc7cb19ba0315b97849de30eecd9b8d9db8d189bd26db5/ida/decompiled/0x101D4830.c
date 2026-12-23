int __cdecl sub_101D4830(_DWORD *a1, char *Src, signed int Size)
{
  signed int v3; // ebx
  _DWORD *v4; // esi
  signed int v5; // edi
  int v6; // ecx
  int v7; // edi
  bool v8; // zf
  char *v9; // eax
  int v10; // ecx
  int v12; // [esp+4h] [ebp-4h]

  v12 = 0;
  if ( Src == nullptr )
    return 0;
  v3 = Size;
  if ( Size <= 0 )
    return 0;
  v4 = (_DWORD *)a1[9];
  if ( v4 == nullptr || a1[10] == 0 )
    return 0;
  sub_101481D0((int)a1, 15);
  v5 = v4[1] - v4[7] - v4[6];
  if ( v5 >= Size )
  {
LABEL_21:
    memmove((void *)(v4[6] + v4[7] + v4[5]), Src, v3);
    v4[6] += v3;
    return v3 + v12;
  }
  else
  {
    while ( 1 )
    {
      v6 = v4[6];
      if ( v6 != 0 )
        break;
LABEL_13:
      v4[7] = 0;
      if ( v3 >= v4[1] )
      {
        v9 = Src;
        while ( 1 )
        {
          v7 = sub_10148AF0(a1[10], (int)v9, v3);
          if ( v7 <= 0 )
            break;
          v10 = v7 + v12;
          v9 = &Src[v7];
          v12 += v7;
          Src += v7;
          v3 -= v7;
          if ( v3 == 0 )
            return v10;
          if ( v3 < v4[1] )
            goto LABEL_20;
        }
        sub_101481E0(a1);
        if ( v7 < 0 )
          goto LABEL_23;
        return v12;
      }
LABEL_20:
      v5 = v4[1] - v4[7] - v4[6];
      if ( v5 >= v3 )
        goto LABEL_21;
    }
    if ( v5 > 0 )
    {
      memmove((void *)(v6 + v4[7] + v4[5]), Src, v5);
      Src += v5;
      v12 += v5;
      v3 -= v5;
      v4[6] += v5;
    }
    while ( 1 )
    {
      v7 = sub_10148AF0(a1[10], v4[5] + v4[7], v4[6]);
      if ( v7 <= 0 )
        break;
      v4[7] += v7;
      v8 = v4[6] == v7;
      v4[6] -= v7;
      if ( v8 )
        goto LABEL_13;
    }
    sub_101481E0(a1);
    if ( v7 >= 0 )
      return v12;
LABEL_23:
    if ( v12 > 0 )
      return v12;
    return v7;
  }
}
