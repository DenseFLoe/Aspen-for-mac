unsigned __int8 **__cdecl sub_100ED890(int a1, int a2, int a3, int a4)
{
  int *v4; // ebp
  _BYTE *v5; // eax
  int v6; // ebx
  unsigned __int8 *v7; // ebx
  unsigned __int8 **result; // eax
  unsigned __int8 **v9; // esi
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // al
  int v12; // eax
  int v13; // edi
  _BYTE *v14; // esi
  _BYTE *v15; // eax
  unsigned __int8 *v16; // eax
  unsigned __int8 *v17; // eax
  int v18; // ecx
  unsigned __int8 **v19; // [esp+8h] [ebp-4h]
  int v20; // [esp+10h] [ebp+4h]

  v4 = *(int **)(a1 + 352);
  if ( v4[23] == v4[22] && sub_100EB580(v4 + 20) == 0 )
    return nullptr;
  v5 = (_BYTE *)v4[23];
  if ( v5 == nullptr )
    return nullptr;
  *v5 = 0;
  ++v4[23];
  if ( sub_100EC4E0(v4 + 20, a2, a4, a3) == 0 || v4[23] == v4[22] && sub_100EB580(v4 + 20) == 0 )
    return nullptr;
  *(_BYTE *)v4[23] = 0;
  v6 = v4[24];
  ++v4[23];
  if ( v6 == 0 )
    return nullptr;
  v7 = (unsigned __int8 *)(v6 + 1);
  result = (unsigned __int8 **)sub_100EB2C0(v4 + 10, v7, 0xCu);
  v9 = result;
  v19 = result;
  if ( result == nullptr )
    return nullptr;
  if ( *result != v7 )
  {
    v4[23] = v4[24];
    return result;
  }
  v4[24] = v4[23];
  if ( *(_BYTE *)(a1 + 236) != 0 )
  {
    v10 = *v7;
    if ( *v7 == 120 && v7[1] == 109 && v7[2] == 108 && v7[3] == 110 && v7[4] == 115 )
    {
      v11 = v7[5];
      if ( v11 == 0 )
      {
        v9[1] = (unsigned __int8 *)(v4 + 38);
        *((_BYTE *)v9 + 9) = 1;
        return v9;
      }
      if ( v11 == 58 )
      {
        v9[1] = (unsigned __int8 *)sub_100EB2C0(v4 + 15, v7 + 6, 8u);
        *((_BYTE *)v9 + 9) = 1;
        return v9;
      }
    }
    v12 = 0;
    if ( v10 != 0 )
    {
      while ( v10 != 58 )
      {
        v10 = v7[++v12];
        if ( v10 == 0 )
          return v9;
      }
      v13 = 0;
      v20 = v12;
      if ( v12 > 0 )
      {
        while ( 1 )
        {
          if ( v4[23] == v4[22] )
          {
            if ( sub_100EB580(v4 + 20) == 0 )
              return nullptr;
            v12 = v20;
          }
          v14 = (_BYTE *)v4[23];
          if ( v14 == nullptr )
            return nullptr;
          *v14 = v7[v13];
          ++v4[23];
          if ( ++v13 >= v12 )
          {
            v9 = v19;
            break;
          }
        }
      }
      if ( v4[23] == v4[22] )
      {
        if ( sub_100EB580(v4 + 20) == 0 )
          return nullptr;
        v9 = v19;
      }
      v15 = (_BYTE *)v4[23];
      if ( v15 == nullptr )
        return nullptr;
      *v15 = 0;
      v16 = (unsigned __int8 *)v4[24];
      ++v4[23];
      v17 = (unsigned __int8 *)sub_100EB2C0(v4 + 15, v16, 8u);
      v9[1] = v17;
      if ( v17 == nullptr )
        return nullptr;
      v18 = v4[24];
      if ( *(_DWORD *)v17 == v18 )
      {
        v4[24] = v4[23];
        return v9;
      }
      v4[23] = v18;
    }
  }
  return v9;
}
