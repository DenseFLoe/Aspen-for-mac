int __cdecl sub_10187D00(_DWORD *a1, int *a2, _DWORD *a3)
{
  int v4; // edi
  int v5; // ebx
  int result; // eax
  int v7; // ebp
  int v8; // esi
  int v9; // edx
  int *v10; // ebp
  _DWORD *i; // esi
  int v12; // ecx
  int v14; // [esp+14h] [ebp+8h]

  v4 = a2[1];
  v5 = v4 - a3[1];
  v14 = a3[1];
  if ( v5 >= 0 )
  {
    result = (int)sub_10153D90((int)a1, v4);
    if ( result != 0 )
    {
      v7 = *a2;
      v8 = *a1;
      v9 = sub_1018CB70(*a1, v7, *a3, v14);
      v10 = (int *)(4 * v14 + v7);
      for ( i = (_DWORD *)(4 * v14 + v8); v5 != 0; --v5 )
      {
        v12 = *v10;
        *i++ = *v10++ - v9;
        v9 = (v12 == 0) & (unsigned __int8)v9;
      }
      for ( ; v4 != 0; --v4 )
      {
        if ( *--i != 0 )
          break;
      }
      a1[1] = v4;
      a1[3] = 0;
      return 1;
    }
  }
  else
  {
    sub_100F7360(3, 115, 100, (int)"crypto\\bn\\bn_add.c", 139);
    return 0;
  }
  return result;
}
