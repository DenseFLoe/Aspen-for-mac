int __cdecl sub_101D8B70(_DWORD *a1, int a2, int a3)
{
  int v3; // esi
  int v4; // eax
  int v5; // ebx
  int v6; // ebp
  int v7; // edi
  int v8; // eax
  int v9; // ebx
  char *v10; // eax
  int v11; // edi
  int v12; // edi
  int v13; // eax
  int v15; // [esp+Ch] [ebp-8h]

  v3 = sub_101424B0((int)a1);
  v4 = sub_10148890((int)a1);
  v5 = v4;
  v15 = v4;
  if ( v3 == 0 || v4 == 0 )
    return 0;
  v6 = a3;
  sub_101481D0((int)a1, 15);
  v7 = *(_DWORD *)v3 - *(_DWORD *)(v3 + 4);
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      v8 = sub_10148AF0(v5, v3 + *(_DWORD *)(v3 + 4) + 32, v7);
      v9 = v8;
      if ( v8 <= 0 )
        break;
      *(_DWORD *)(v3 + 4) += v8;
      v7 -= v8;
      v5 = v15;
      if ( v7 <= 0 )
        goto LABEL_6;
    }
    sub_101481E0(a1);
    return v9;
  }
LABEL_6:
  v10 = (char *)a2;
  if ( a2 != 0 && a3 > 0 )
  {
    *(_DWORD *)(v3 + 4) = 0;
    while ( 1 )
    {
      v11 = v6;
      if ( v6 > 4096 )
        v11 = 4096;
      if ( sub_101678A0(*(_DWORD **)(v3 + 20), (char *)(v3 + 32), (int *)v3, v10, (void *)v11) == 0 )
      {
        sub_101481D0((int)a1, 15);
        *(_DWORD *)(v3 + 16) = 0;
        return 0;
      }
      v10 = (char *)(v11 + a2);
      v6 -= v11;
      v12 = *(_DWORD *)v3;
      a2 = (int)v10;
      *(_DWORD *)(v3 + 4) = 0;
      if ( v12 > 0 )
        break;
LABEL_16:
      *(_DWORD *)v3 = 0;
      *(_DWORD *)(v3 + 4) = 0;
      if ( v6 <= 0 )
      {
        sub_101481E0(a1);
        return a3;
      }
      v5 = v15;
    }
    while ( 1 )
    {
      v13 = sub_10148AF0(v5, v3 + *(_DWORD *)(v3 + 4) + 32, v12);
      v9 = v13;
      if ( v13 <= 0 )
        break;
      *(_DWORD *)(v3 + 4) += v13;
      v12 -= v13;
      v5 = v15;
      if ( v12 <= 0 )
      {
        v10 = (char *)a2;
        goto LABEL_16;
      }
    }
    sub_101481E0(a1);
    if ( a3 != v6 )
      return a3 - v6;
    return v9;
  }
  return 0;
}
