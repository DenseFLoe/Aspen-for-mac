int __cdecl sub_101539A0(_DWORD *a1, char *a2, int a3)
{
  int v4; // ebp
  int v5; // eax
  size_t v6; // esi
  int v7; // eax
  int v8; // eax
  int v10; // eax
  int v11; // ecx
  bool v12; // zf
  int v13; // ebp
  unsigned int v14; // edi
  int v15; // ebp
  char *v16; // esi
  char v17; // al
  int v18; // [esp+14h] [ebp-18h]
  __int64 v19; // [esp+18h] [ebp-14h]
  int v20; // [esp+30h] [ebp+4h]

  v4 = a1[1];
  if ( v4 != 0 )
    v5 = 32 * (v4 - 1) + sub_101536B0(*(_DWORD *)(*a1 + 4 * (v4 - 1)));
  else
    v5 = 0;
  v6 = a3;
  v7 = (v5 + 7) / 8;
  if ( a3 == -1 )
  {
    v6 = v7;
    a3 = v7;
  }
  else if ( a3 < v7 )
  {
    v19 = *(_QWORD *)a1;
    v10 = a1[1];
    if ( v10 > 0 )
    {
      v11 = v19 + 4 * HIDWORD(v19);
      do
      {
        v12 = *(_DWORD *)(v11 - 4) == 0;
        v11 -= 4;
        if ( !v12 )
          break;
        --v10;
      }
      while ( v10 > 0 );
    }
    if ( v10 != 0 )
      v10 = 32 * (v10 - 1) + sub_101536B0(*(_DWORD *)(v19 + 4 * (v10 - 1)));
    if ( a3 < (v10 + 7) / 8 )
      return -1;
  }
  v8 = 4 * a1[2];
  if ( v8 != 0 )
  {
    v18 = v8 - 1;
    v13 = 4 * v4;
    v14 = 0;
    if ( v6 != 0 )
    {
      v20 = v6;
      v15 = -v13;
      v16 = &a2[v6];
      do
      {
        v17 = -(v15 < 0);
        --v16;
        ++v15;
        *v16 = v17 & (*(_DWORD *)(*a1 + 4 * (v14 >> 2)) >> (8 * (v14 & 3)));
        v14 += (v14 - v18) >> 31;
        --v20;
      }
      while ( v20 != 0 );
      return a3;
    }
    return v6;
  }
  else
  {
    sub_10141B90(a2, v6);
    return v6;
  }
}
