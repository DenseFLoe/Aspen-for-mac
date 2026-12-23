int __cdecl sub_101EC0D0(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // esi
  int v4; // eax
  int v5; // edx
  int v6; // edi
  int v7; // ebx
  int v8; // edi
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  int v12; // ecx
  int v13; // eax
  int v15; // [esp+10h] [ebp-Ch]
  int v16; // [esp+14h] [ebp-8h]
  _BYTE *v17; // [esp+18h] [ebp-4h] BYREF

  v3 = (_DWORD *)sub_101424B0((int)a1);
  v4 = sub_10148890((int)a1);
  v5 = a2;
  v6 = v4;
  v15 = v4;
  if ( a2 == 0 )
    return 0;
  v7 = a3;
  if ( a3 < 0 || v3 == nullptr || v4 == 0 )
    return 0;
  v16 = 0;
  while ( 2 )
  {
    switch ( *v3 )
    {
      case 0:
        if ( sub_101EC6D0(a1, v3, v3[8], 1, 2) == 0 )
          return 0;
        v5 = a2;
        continue;
      case 1:
        v8 = sub_101EC5D0(a1, v3, v3[9], 2);
        if ( v8 <= 0 )
          goto LABEL_24;
        v5 = a2;
        v6 = v15;
        continue;
      case 2:
        v9 = sub_1015D940(0, v7, v3[7]) - v7;
        v3[4] = v9;
        if ( v9 > v3[2] )
          return 0;
        v17 = (_BYTE *)v3[1];
        sub_1015D9C0(&v17, 0, v7, v3[7], v3[6]);
        v5 = a2;
        v3[5] = v7;
        *v3 = 3;
        continue;
      case 3:
        v10 = sub_10148AF0(v6, v3[3] + v3[1], v3[4]);
        v8 = v10;
        if ( v10 <= 0 )
          goto LABEL_24;
        v11 = v3[4] == v10;
        v3[4] -= v10;
        v5 = a2;
        if ( v11 )
        {
          v6 = v15;
          v3[3] = 0;
          *v3 = 4;
        }
        else
        {
          v3[3] += v10;
          v6 = v15;
        }
        continue;
      case 4:
        v12 = v7;
        if ( v7 > v3[5] )
          v12 = v3[5];
        v13 = sub_10148AF0(v6, v5, v12);
        v8 = v13;
        if ( v13 > 0 )
        {
          v16 += v13;
          v3[5] -= v13;
          v5 = v13 + a2;
          v7 -= v13;
          a2 += v13;
          if ( v3[5] == 0 )
            *v3 = 2;
          if ( v7 != 0 )
          {
            v6 = v15;
            continue;
          }
        }
LABEL_24:
        sub_101481D0((int)a1, 15);
        sub_101481E0(a1);
        if ( v16 > 0 )
          return v16;
        return v8;
      case 5:
      case 6:
        sub_101481D0((int)a1, 15);
        return 0;
      default:
        continue;
    }
  }
}
