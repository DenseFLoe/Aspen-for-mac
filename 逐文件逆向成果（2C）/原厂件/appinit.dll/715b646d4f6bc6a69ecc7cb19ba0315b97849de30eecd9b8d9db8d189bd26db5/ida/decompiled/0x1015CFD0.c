_BYTE *__cdecl sub_1015CFD0(_DWORD *a1)
{
  int v1; // ebx
  _BYTE *v3; // eax
  _BYTE *v4; // esi
  int i; // edi
  int j; // edx
  int v7; // eax
  _BYTE *v8; // [esp+8h] [ebp-4h]

  v1 = 0;
  if ( sub_101535C0((int)a1) )
    return sub_10152AD0("0");
  v3 = sub_100F45E0(8 * a1[1] + 2);
  v8 = v3;
  if ( v3 != nullptr )
  {
    v4 = v3;
    if ( a1[3] != 0 )
    {
      *v3 = 45;
      v4 = v3 + 1;
    }
    for ( i = a1[1] - 1; i >= 0; --i )
    {
      for ( j = 24; j >= 0; j -= 8 )
      {
        v7 = (unsigned __int8)(*(_DWORD *)(*a1 + 4 * i) >> j);
        if ( v1 != 0 || (unsigned __int8)(*(_DWORD *)(*a1 + 4 * i) >> j) != 0 )
        {
          *v4 = a0123456789abcd_4[v7 >> 4];
          v4[1] = a0123456789abcd_4[v7 & 0xF];
          v4 += 2;
          v1 = 1;
        }
      }
    }
    *v4 = 0;
    return v8;
  }
  else
  {
    sub_100F7360(3, 105, 65, (int)"crypto\\bn\\bn_print.c", 30);
    return nullptr;
  }
}
