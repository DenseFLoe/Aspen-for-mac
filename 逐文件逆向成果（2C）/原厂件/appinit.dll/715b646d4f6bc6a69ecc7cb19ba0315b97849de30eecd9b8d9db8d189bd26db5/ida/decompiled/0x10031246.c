_DWORD *__cdecl sub_10031246(int a1, int a2, int a3, int a4)
{
  _DWORD *v4; // esi
  _DWORD *result; // eax
  char *v6; // edi
  _DWORD *v7; // eax
  _DWORD *v8; // ebx
  char v9; // cl
  char v10; // al
  int v11; // eax
  int v12; // ebp
  int v13; // edx
  _DWORD *v14; // eax
  int v15; // ecx
  int v16; // [esp-10h] [ebp-18h]
  int i; // [esp+Ch] [ebp+4h]

  v4 = *(_DWORD **)(a1 + 340);
  if ( v4[23] == v4[22] && (unsigned __int8)sub_10031698(v4 + 20) == 0 )
    return nullptr;
  *(_BYTE *)v4[23]++ = 0;
  result = (_DWORD *)sub_1003182B(v4 + 20, a2, a3, a4);
  if ( result != nullptr )
  {
    v6 = (char *)result + 1;
    v7 = (_DWORD *)sub_10032FF7((int)(v4 + 10), (int)result + 1, 0xCu);
    v8 = v7;
    if ( v7 == nullptr )
      return nullptr;
    if ( (char *)*v7 != v6 )
    {
      v4[23] = v4[24];
      return v8;
    }
    v4[24] = v4[23];
    if ( *(_BYTE *)(a1 + 232) == 0 )
      return v8;
    v9 = *v6;
    if ( *v6 == 120 && v6[1] == 109 && v6[2] == 108 && v6[3] == 110 && v6[4] == 115 )
    {
      v10 = v6[5];
      if ( v10 == 0 )
      {
        v11 = (int)(v4 + 33);
        goto LABEL_18;
      }
      if ( v10 == 58 )
      {
        v11 = sub_10032FF7((int)(v4 + 15), (int)(v6 + 6), 8u);
LABEL_18:
        v8[1] = v11;
        *((_BYTE *)v8 + 9) = 1;
        return v8;
      }
    }
    v12 = 0;
    while ( v9 != 0 )
    {
      if ( v9 == 58 )
      {
        v13 = 0;
        for ( i = 0; v13 < v12; i = v13 )
        {
          if ( v4[23] == v4[22] )
          {
            if ( (unsigned __int8)sub_10031698(v4 + 20) == 0 )
              return nullptr;
            v13 = i;
          }
          *(_BYTE *)v4[23]++ = v6[v13++];
        }
        if ( v4[23] != v4[22] || (unsigned __int8)sub_10031698(v4 + 20) != 0 )
        {
          *(_BYTE *)v4[23] = 0;
          v16 = v4[24];
          ++v4[23];
          v14 = (_DWORD *)sub_10032FF7((int)(v4 + 15), v16, 8u);
          v8[1] = v14;
          v15 = v4[24];
          if ( *v14 == v15 )
            v4[24] = v4[23];
          else
            v4[23] = v15;
          return v8;
        }
        return nullptr;
      }
      v9 = v6[++v12];
    }
    return v8;
  }
  return result;
}
