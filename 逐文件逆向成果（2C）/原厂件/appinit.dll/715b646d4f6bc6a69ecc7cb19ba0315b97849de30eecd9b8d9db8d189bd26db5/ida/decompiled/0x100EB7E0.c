int __cdecl sub_100EB7E0(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // ebp
  int result; // eax
  bool v7; // zf
  _BYTE *v8; // eax
  char v9; // bl
  _DWORD *v10; // ecx
  unsigned int v11; // ebx
  int v12; // edi
  int v13; // [esp+14h] [ebp+8h]

  v5 = *(_DWORD *)(a1 + 352);
  result = 28 * a2;
  *a3 = *(_DWORD *)(28 * a2 + *(_DWORD *)(v5 + 164));
  v7 = *a3 == 4;
  a3[1] = *(_DWORD *)(*(_DWORD *)(v5 + 164) + 28 * a2 + 4);
  if ( v7 )
  {
    a3[2] = *a5;
    v8 = *(_BYTE **)(*(_DWORD *)(v5 + 164) + result + 8);
    for ( *(_BYTE *)(*a5)++ = *v8; *v8 != 0; ++*a5 )
    {
      v9 = *++v8;
      *(_BYTE *)*a5 = v9;
    }
    a3[3] = 0;
    a3[4] = 0;
    return 0;
  }
  else
  {
    v10 = a4;
    a3[3] = *(_DWORD *)(*(_DWORD *)(v5 + 164) + result + 20);
    a3[4] = *a4;
    *a4 += 20 * a3[3];
    v11 = 0;
    v12 = *(_DWORD *)(*(_DWORD *)(v5 + 164) + result + 12);
    if ( a3[3] != 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        sub_100EB7E0(a1, v12, v13 + a3[4], v10, a5);
        v13 += 20;
        ++v11;
        result = 7 * v12;
        v12 = *(_DWORD *)(*(_DWORD *)(v5 + 164) + 28 * v12 + 24);
        if ( v11 >= a3[3] )
          break;
        v10 = a4;
      }
    }
    a3[2] = 0;
  }
  return result;
}
