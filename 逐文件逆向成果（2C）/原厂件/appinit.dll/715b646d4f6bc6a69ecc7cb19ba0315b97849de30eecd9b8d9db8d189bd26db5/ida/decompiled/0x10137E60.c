int __cdecl sub_10137E60(_BYTE *a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  _BYTE *v4; // esi
  int v5; // edi
  int v7; // [esp+10h] [ebp-4h]

  v4 = a2;
  v7 = 0;
  if ( a2 == a3 )
    return -1;
  v5 = a3 - a2;
  while ( 2 )
  {
    switch ( a1[(unsigned __int8)*v4 + 76] )
    {
      case 0:
      case 1:
      case 8:
        goto LABEL_28;
      case 2:
        ++v4;
        --v5;
        if ( v4 == a3 )
          return -1;
        if ( *v4 != 33 )
          goto LABEL_19;
        ++v4;
        --v5;
        if ( v4 == a3 )
          return -1;
        if ( *v4 == 91 )
        {
          ++v7;
LABEL_18:
          ++v4;
          --v5;
        }
        goto LABEL_19;
      case 4:
        ++v4;
        --v5;
        if ( v4 == a3 )
          return -1;
        if ( *v4 != 93 )
          goto LABEL_19;
        ++v4;
        --v5;
        if ( v4 == a3 )
          return -1;
        if ( *v4 != 62 )
          goto LABEL_19;
        ++v4;
        --v5;
        if ( v7 != 0 )
        {
          --v7;
LABEL_19:
          if ( v4 == a3 )
            return -1;
          continue;
        }
        *a4 = v4;
        return 42;
      case 5:
        if ( v5 < 2 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 89))(a1, v4) != 0 )
        {
LABEL_28:
          *a4 = v4;
          return 0;
        }
        v4 += 2;
        v5 -= 2;
        goto LABEL_19;
      case 6:
        if ( v5 < 3 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 90))(a1, v4) != 0 )
        {
          *a4 = v4;
          return 0;
        }
        v4 += 3;
        v5 -= 3;
        goto LABEL_19;
      case 7:
        if ( v5 < 4 )
          return -2;
        if ( (*((int (__cdecl **)(_BYTE *, _BYTE *))a1 + 91))(a1, v4) != 0 )
        {
          *a4 = v4;
          return 0;
        }
        v4 += 4;
        v5 -= 4;
        goto LABEL_19;
      default:
        goto LABEL_18;
    }
  }
}
