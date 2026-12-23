int __cdecl sub_1013B4C0(int a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // edx
  unsigned __int8 *v5; // edi
  int v6; // ebx
  int v7; // esi
  char v8; // al
  int v9; // eax

  v4 = a2;
  v5 = a3;
  v6 = 0;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) != 0 )
    v5 = &a2[(a3 - a2) & 0xFFFFFFFE];
  if ( a2 == v5 )
    return -1;
  v7 = v5 - a2;
  while ( 2 )
  {
    v8 = v4[1];
    if ( v8 != 0 )
      v9 = sub_101388F0(v8, *v4);
    else
      v9 = *(unsigned __int8 *)(*v4 + a1 + 76);
    switch ( v9 )
    {
      case 0:
      case 1:
      case 8:
        *a4 = v4;
        return 0;
      case 2:
        v4 += 2;
        v7 -= 2;
        if ( v4 == v5 )
          return -1;
        if ( v4[1] != 0 || *v4 != 33 )
          goto LABEL_11;
        v4 += 2;
        v7 -= 2;
        if ( v4 == v5 )
          return -1;
        if ( v4[1] != 0 || *v4 != 91 )
          goto LABEL_11;
        ++v6;
        goto LABEL_10;
      case 4:
        v4 += 2;
        v7 -= 2;
        if ( v4 == v5 )
          return -1;
        if ( v4[1] != 0 || *v4 != 93 )
          goto LABEL_11;
        v4 += 2;
        v7 -= 2;
        if ( v4 == v5 )
          return -1;
        if ( v4[1] != 0 || *v4 != 62 )
          goto LABEL_11;
        v4 += 2;
        v7 -= 2;
        if ( v6 != 0 )
        {
          --v6;
LABEL_11:
          if ( v4 == v5 )
            return -1;
          continue;
        }
        *a4 = v4;
        return 42;
      case 5:
        if ( v7 >= 2 )
          goto LABEL_10;
        return -2;
      case 6:
        if ( v7 < 3 )
          return -2;
        v4 += 3;
        v7 -= 3;
        goto LABEL_11;
      case 7:
        if ( v7 < 4 )
          return -2;
        v4 += 4;
        v7 -= 4;
        goto LABEL_11;
      default:
LABEL_10:
        v4 += 2;
        v7 -= 2;
        goto LABEL_11;
    }
  }
}
