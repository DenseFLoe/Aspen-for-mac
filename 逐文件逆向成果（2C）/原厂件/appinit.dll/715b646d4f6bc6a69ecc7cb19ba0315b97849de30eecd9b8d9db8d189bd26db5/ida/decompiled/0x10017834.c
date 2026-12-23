unsigned int __cdecl sub_10017834(char *Str, unsigned int a2)
{
  char *v2; // ebp
  unsigned int v3; // esi
  unsigned int v4; // ebx
  size_t v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // ebp
  unsigned int v11; // eax
  unsigned int i; // ecx
  int v13; // eax
  int v15; // [esp+10h] [ebp-Ch]
  size_t v16; // [esp+18h] [ebp-4h]
  unsigned int v17; // [esp+24h] [ebp+8h]

  v2 = Str;
  v3 = 0;
  v15 = 1;
  v4 = 0;
  v17 = a2 % 0x63;
  v5 = 0;
  v16 = strlen(Str);
  if ( v16 != 0 )
  {
    do
    {
      if ( isgraph(v2[v5]) != 0 )
      {
        v6 = v4 < 0xC8 ? v4 : 0;
        v7 = (v2[v5] - 32) * dword_103ED660[v6] - v17;
        v4 = v6 + 1;
        v3 += v7;
        v8 = v4 % 0xE;
        if ( v4 % 0xE == 0 )
        {
          if ( v3 == 0 )
            goto LABEL_7;
          do
            v9 = v3 >> v8++;
          while ( v9 != 0 );
          if ( v8 < 3 )
LABEL_7:
            LOBYTE(v8) = 3;
          v10 = 2 << (v8 - 3);
          v11 = v17 * v15 % 0xD + 1;
          v15 = v11;
          if ( v11 != 0 )
          {
            for ( i = v11; i != 0; --i )
            {
              v13 = v10 & v3;
              v3 *= 2;
              if ( v13 == v10 )
                v3 = (2 << (v8 - 2)) ^ (v3 | 1);
            }
          }
          v2 = Str;
        }
      }
      ++v5;
    }
    while ( v5 < v16 );
  }
  return v3;
}
