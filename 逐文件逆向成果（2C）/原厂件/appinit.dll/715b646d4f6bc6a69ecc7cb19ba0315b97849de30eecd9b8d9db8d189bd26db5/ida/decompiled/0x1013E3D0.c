int __cdecl sub_1013E3D0(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // edx
  int v5; // edi
  int v6; // ebp
  int v7; // esi
  int v8; // eax

  v4 = a2;
  v5 = a3;
  v6 = 0;
  if ( (((_BYTE)a3 - (_BYTE)a2) & 1) != 0 )
    v5 = a2 + ((a3 - a2) & 0xFFFFFFFE);
  if ( a2 == v5 )
    return -1;
  v7 = v5 - a2;
  while ( 2 )
  {
    if ( *(_BYTE *)v4 != 0 )
      v8 = sub_101388F0(*(_BYTE *)v4, *(_BYTE *)(v4 + 1));
    else
      v8 = *(unsigned __int8 *)(*(unsigned __int8 *)(v4 + 1) + a1 + 76);
    switch ( v8 )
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
        if ( *(_BYTE *)v4 != 0 || *(_BYTE *)(v4 + 1) != 33 )
          goto LABEL_11;
        v4 += 2;
        v7 -= 2;
        if ( v4 == v5 )
          return -1;
        if ( *(_BYTE *)v4 != 0 || *(_BYTE *)(v4 + 1) != 91 )
          goto LABEL_11;
        ++v6;
        goto LABEL_10;
      case 4:
        v4 += 2;
        v7 -= 2;
        if ( v4 == v5 )
          return -1;
        if ( *(_BYTE *)v4 != 0 || *(_BYTE *)(v4 + 1) != 93 )
          goto LABEL_11;
        v4 += 2;
        v7 -= 2;
        if ( v4 == v5 )
          return -1;
        if ( *(_BYTE *)v4 != 0 || *(_BYTE *)(v4 + 1) != 62 )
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
