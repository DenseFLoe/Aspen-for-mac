int __cdecl sub_10042EBC(char *Buffer, int a2)
{
  int v3; // esi
  int v4; // ebp
  char *v5; // edx
  int v6; // ebx
  int v7; // ecx
  int i; // edi
  char v9; // al
  int v10; // ebp
  int v11; // esi
  int v12; // edx
  char *v13; // ebp
  char v14; // al
  bool v15; // zf
  char v16; // al
  int v17; // edx
  int j; // ebp
  char v19; // al
  int v20; // [esp+0h] [ebp-20h]
  int v21; // [esp+4h] [ebp-1Ch]
  int v22; // [esp+8h] [ebp-18h]
  int v23; // [esp+Ch] [ebp-14h]
  char v24[4]; // [esp+10h] [ebp-10h] BYREF
  char *Buffera; // [esp+24h] [ebp+4h]

  if ( Buffer == nullptr )
    return 0;
  if ( !sub_1003DB32(a2) )
    return 1;
  sub_1021FEA0(Buffer, (int)"%d.%d.%d.%d", (char)v24);
  v3 = (int)*(&dword_105134A8 + a2);
  v4 = 0;
  v20 = 0;
  v21 = v3;
  v23 = *(_DWORD *)(v3 + 7204);
  if ( v23 <= 0 )
    return 0;
  v5 = (char *)(v3 + 1156);
  Buffera = (char *)(v3 + 1156);
  while ( 1 )
  {
    v6 = 1;
    v7 = 0;
    for ( i = 0; i < 4; ++i )
    {
      if ( v4 >= 7 )
      {
        v22 = *(_DWORD *)v5;
        v16 = *(_BYTE *)(*(_DWORD *)v5 + v7++);
        if ( v16 != 48 )
        {
          v17 = 0;
          for ( j = 8; j != 0; --j )
          {
            v19 = *(_BYTE *)(v22 + v7++);
            v17 *= 2;
            if ( v19 != 48 )
              v17 |= 1u;
          }
          v3 = v21;
          v4 = v20;
          v15 = v17 == *(_DWORD *)&v24[4 * i];
          v5 = Buffera;
          if ( !v15 )
            v6 = 0;
        }
      }
      else
      {
        v9 = *(_BYTE *)(v3 + v7++ + 726);
        if ( v9 != 48 )
        {
          v10 = v3 + 726;
          v11 = 8;
          v12 = 0;
          v13 = (char *)(v7 + v10);
          v7 += 8;
          do
          {
            v14 = *v13++;
            v12 *= 2;
            if ( v14 != 48 )
              v12 |= 1u;
            --v11;
          }
          while ( v11 != 0 );
          v15 = v12 == *(_DWORD *)&v24[4 * i];
          v3 = v21;
          v4 = v20;
          v5 = Buffera;
          if ( !v15 )
            v6 = 0;
        }
      }
    }
    if ( v6 == 1 )
      break;
    ++v4;
    v3 += 65;
    v5 += 4;
    v20 = v4;
    v21 = v3;
    Buffera = v5;
    if ( v4 >= v23 )
      return 0;
  }
  return 1;
}
