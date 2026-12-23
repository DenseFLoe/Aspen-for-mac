int __cdecl sub_1015D250(_DWORD **a1, _BYTE *a2)
{
  int v2; // ebp
  int i; // esi
  _DWORD *v4; // ebx
  int v5; // edi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebp
  int v11; // edi
  char *v12; // ebx
  int v13; // eax
  _DWORD *v14; // [esp+8h] [ebp-10h]
  int v15; // [esp+Ch] [ebp-Ch]
  int v16; // [esp+10h] [ebp-8h]
  int v17; // [esp+14h] [ebp-4h]

  v2 = 0;
  v16 = 0;
  if ( a2 == nullptr || *a2 == 0 )
    return 0;
  if ( *a2 == 45 )
  {
    v2 = 1;
    v16 = 1;
    ++a2;
  }
  for ( i = 0; i <= 0x1FFFFFFF; ++i )
  {
    if ( !sub_10154C50((char)a2[i], 0x10u) )
      break;
  }
  v4 = nullptr;
  if ( i != 0 && i <= 0x1FFFFFFF )
  {
    v5 = i + v2;
    v17 = i + v2;
    if ( a1 == nullptr )
      return v5;
    v4 = *a1;
    v14 = *a1;
    if ( *a1 != nullptr )
    {
      sub_101538B0((int)v4, 0);
    }
    else
    {
      v4 = sub_10153640();
      v14 = v4;
      if ( v4 == nullptr )
        return 0;
    }
    if ( 4 * i <= 2147483616 )
    {
      v7 = (4 * i + 31) / 32;
      v8 = v7 > v4[2] ? sub_10153C10((int)v4, v7) : (int)v4;
      if ( v8 != 0 )
      {
        v9 = 0;
        v15 = 0;
        if ( i > 0 )
        {
          do
          {
            v10 = i;
            if ( i >= 8 )
              v10 = 8;
            v11 = 0;
            v12 = &a2[i - v10];
            do
            {
              v13 = sub_10152C20(*v12);
              if ( v13 < 0 )
                v13 = 0;
              --v10;
              v11 = v13 | (16 * v11);
              ++v12;
            }
            while ( v10 > 0 );
            v4 = v14;
            v9 = v15 + 1;
            *(_DWORD *)(*v14 + 4 * (v15 + 1) - 4) = v11;
            i -= 8;
            ++v15;
          }
          while ( i > 0 );
          v2 = v16;
          v5 = v17;
        }
        v4[1] = v9;
        sub_10153BE0(v4);
        *a1 = v4;
        if ( v4[1] != 0 )
          v4[3] = v2;
        return v5;
      }
    }
  }
  if ( *a1 != nullptr )
    return 0;
  sub_10153470((void **)v4);
  return 0;
}
