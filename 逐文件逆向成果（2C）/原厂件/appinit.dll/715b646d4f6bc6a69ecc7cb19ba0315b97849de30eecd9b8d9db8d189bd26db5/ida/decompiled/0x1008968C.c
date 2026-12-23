unsigned int __cdecl sub_1008968C(char *Str, unsigned int a2)
{
  char *v2; // ebp
  unsigned int v3; // esi
  unsigned int v4; // ebx
  size_t v5; // edi
  unsigned __int8 v6; // cl
  int v7; // edx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // eax
  int v12; // ebp
  unsigned int v13; // eax
  unsigned int i; // ecx
  int v15; // eax
  int v17; // [esp+10h] [ebp-Ch]
  size_t v18; // [esp+18h] [ebp-4h]
  unsigned int v19; // [esp+24h] [ebp+8h]

  v2 = Str;
  v3 = 0;
  v17 = 1;
  v4 = 0;
  v19 = a2 % 0x63;
  v5 = 0;
  v18 = strlen(Str);
  if ( v18 != 0 )
  {
    do
    {
      v6 = v2[v5];
      v7 = v6;
      if ( (unsigned __int8)(v6 - 33) <= 0x5Du )
        v7 = v6 - 32;
      if ( v6 != 32 )
      {
        v8 = v4 < 0xC8 ? v4 : 0;
        v9 = v7 * dword_10408FD0[v8] - v19;
        v4 = v8 + 1;
        v3 += v9;
        v10 = v4 % 0xE;
        if ( v4 % 0xE == 0 )
        {
          if ( v3 == 0 )
            goto LABEL_9;
          do
            v11 = v3 >> v10++;
          while ( v11 != 0 );
          if ( v10 < 3 )
LABEL_9:
            LOBYTE(v10) = 3;
          v12 = 2 << (v10 - 3);
          v13 = v19 * v17 % 0xD + 1;
          v17 = v13;
          if ( v13 != 0 )
          {
            for ( i = v13; i != 0; --i )
            {
              v15 = v12 & v3;
              v3 *= 2;
              if ( v15 == v12 )
                v3 = (2 << (v10 - 2)) ^ (v3 | 1);
            }
          }
          v2 = Str;
        }
      }
      ++v5;
    }
    while ( v5 < v18 );
  }
  return v3;
}
