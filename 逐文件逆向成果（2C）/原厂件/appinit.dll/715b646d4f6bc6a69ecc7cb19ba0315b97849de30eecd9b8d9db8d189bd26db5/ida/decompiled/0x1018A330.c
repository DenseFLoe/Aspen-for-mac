int __cdecl sub_1018A330(unsigned __int8 *a1, unsigned int a2, int a3, unsigned __int8 **a4)
{
  int v5; // ecx
  unsigned __int8 v6; // dl
  unsigned int v7; // eax
  unsigned int v8; // esi
  int v9; // ebp
  int v10; // edx
  unsigned int i; // esi
  int v12; // ecx
  unsigned __int8 *v13; // esi
  int v14; // edx
  unsigned __int8 *v15; // ebx
  unsigned __int8 *v16; // esi
  int v17; // ebx
  int v18; // ecx
  unsigned int v19; // edx
  int v21; // [esp+10h] [ebp+4h]

  v5 = 0;
  v6 = 0;
  if ( a1 == nullptr || (v7 = a2, a2 == 0) )
  {
    v9 = 1;
    v7 = 0;
    goto LABEL_14;
  }
  v8 = *a1;
  if ( a3 != 0 )
  {
    v6 = 0xFFu;
    if ( v8 > 0x80 )
    {
      v5 = 1;
      v9 = a2 + 1;
      goto LABEL_14;
    }
    if ( v8 == 128 )
    {
      v10 = 0;
      for ( i = 1; i < a2; v10 |= v12 )
        v12 = a1[i++];
      v6 = -(v10 != 0);
      v5 = v6 & 1;
    }
LABEL_12:
    v9 = v5 + a2;
    goto LABEL_14;
  }
  if ( v8 <= 0x7F )
    goto LABEL_12;
  v5 = 1;
  v9 = a2 + 1;
LABEL_14:
  if ( a4 != nullptr )
  {
    v13 = *a4;
    if ( *a4 != nullptr )
    {
      *v13 = v6;
      v21 = v6;
      v14 = v6 & 1;
      v15 = &v13[v5 + v7];
      v16 = &a1[v7];
      if ( v7 != 0 )
      {
        v17 = v15 - v16;
        do
        {
          v18 = *--v16;
          v19 = (v21 ^ v18) + v14;
          v16[v17] = v19;
          v14 = v19 >> 8;
          --v7;
        }
        while ( v7 != 0 );
      }
      *a4 += v9;
    }
  }
  return v9;
}
