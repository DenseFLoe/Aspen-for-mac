int __cdecl sub_1018ABA0(int a1, int a2, int a3)
{
  int v4; // eax
  int v5; // edx
  char v6; // bl
  char v7; // bl
  signed int v9; // ecx
  int v10; // edi
  char *v11; // ebp
  int v12; // ecx
  int v13; // eax
  int v14; // [esp+14h] [ebp+8h]
  char v15; // [esp+18h] [ebp+Ch]

  v4 = 1 << (7 - (a2 & 7));
  v5 = a2 / 8;
  v6 = v4;
  if ( a3 == 0 )
    LOBYTE(v4) = 0;
  v14 = a2 / 8;
  v7 = ~v6;
  v15 = v4;
  if ( a1 == 0 )
    return 0;
  v9 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 12) &= 0xFFFFFFF0;
  v10 = v5 + 1;
  if ( v9 >= v5 + 1 && *(_DWORD *)(a1 + 8) != 0 )
  {
LABEL_13:
    *(_BYTE *)(*(_DWORD *)(a1 + 8) + v5) = v15 | *(_BYTE *)(*(_DWORD *)(a1 + 8) + v5) & v7;
    if ( *(int *)a1 > 0 )
    {
      v12 = *(_DWORD *)(a1 + 8);
      do
      {
        if ( *(_BYTE *)(v12 + *(_DWORD *)a1 - 1) != 0 )
          break;
        v13 = *(_DWORD *)a1 - 1;
        *(_DWORD *)a1 = v13;
      }
      while ( v13 > 0 );
    }
    return 1;
  }
  if ( a3 != 0 )
  {
    v11 = sub_100F4720(*(char **)(a1 + 8), v9, v5 + 1);
    if ( v11 == nullptr )
    {
      sub_100F7360(13, 183, 65, (int)"crypto\\asn1\\a_bitstr.c", 167);
      return 0;
    }
    v5 = v14;
    if ( v14 - *(_DWORD *)a1 + 1 > 0 )
    {
      memset(&v11[*(_DWORD *)a1], 0, v14 - *(_DWORD *)a1 + 1);
      v5 = v14;
    }
    *(_DWORD *)(a1 + 8) = v11;
    *(_DWORD *)a1 = v10;
    goto LABEL_13;
  }
  return 1;
}
