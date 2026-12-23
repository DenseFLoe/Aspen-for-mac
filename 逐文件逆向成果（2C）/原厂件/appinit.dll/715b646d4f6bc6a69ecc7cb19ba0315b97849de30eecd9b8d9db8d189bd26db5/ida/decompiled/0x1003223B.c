char __cdecl sub_1003223B(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // ecx
  int v7; // edi
  bool v8; // zf
  _BYTE *i; // edi
  int v10; // eax
  _DWORD *v11; // edx
  int v12; // ebx
  int v13; // ecx
  bool v14; // cf
  int v16; // [esp+10h] [ebp+4h]
  int v17; // [esp+14h] [ebp+8h]

  v5 = 28 * a2;
  v7 = *(_DWORD *)(a1 + 340);
  *a3 = *(_DWORD *)(28 * a2 + *(_DWORD *)(v7 + 144));
  v8 = *a3 == 4;
  a3[1] = *(_DWORD *)(*(_DWORD *)(v7 + 144) + 28 * a2 + 4);
  if ( v8 )
  {
    a3[2] = *a5;
    for ( i = *(_BYTE **)(*(_DWORD *)(v7 + 144) + v5 + 8); ; ++i )
    {
      LOBYTE(v10) = *i;
      *(_BYTE *)(*a5)++ = *i;
      if ( *i == 0 )
        break;
    }
    a3[3] = 0;
    a3[4] = 0;
  }
  else
  {
    v11 = a4;
    v16 = 0;
    a3[3] = *(_DWORD *)(*(_DWORD *)(v7 + 144) + v5 + 20);
    a3[4] = *a4;
    *a4 += 20 * a3[3];
    v10 = *(_DWORD *)(v7 + 144);
    v12 = *(_DWORD *)(v10 + v5 + 12);
    if ( a3[3] != 0 )
    {
      v13 = 0;
      v17 = 0;
      do
      {
        sub_1003223B(a1, v12, v13 + a3[4], v11, a5);
        v10 = *(_DWORD *)(v7 + 144);
        v12 = *(_DWORD *)(28 * v12 + v10 + 24);
        v13 = v17 + 20;
        v14 = (unsigned int)++v16 < a3[3];
        v11 = a4;
        v17 += 20;
      }
      while ( v14 );
    }
    a3[2] = 0;
  }
  return v10;
}
