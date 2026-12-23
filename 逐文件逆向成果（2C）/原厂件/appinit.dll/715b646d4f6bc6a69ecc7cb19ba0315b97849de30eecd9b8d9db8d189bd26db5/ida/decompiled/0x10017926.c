unsigned int __cdecl sub_10017926(char *Str, unsigned int a2)
{
  char *v2; // ebx
  unsigned int v3; // esi
  unsigned int v5; // ebp
  size_t v6; // edi
  unsigned __int8 v7; // cl
  int v8; // edx
  unsigned int v9; // ebp
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int i; // ecx
  int v15; // eax
  unsigned int v16; // [esp+8h] [ebp-14h]
  int v17; // [esp+Ch] [ebp-10h]
  int v18; // [esp+10h] [ebp-Ch]
  size_t v19; // [esp+18h] [ebp-4h]

  v2 = Str;
  v3 = 0;
  if ( Str == nullptr )
    return 0;
  v17 = 1;
  v5 = 0;
  v16 = a2 % 0x63;
  v6 = 0;
  v19 = strlen(Str);
  if ( v19 != 0 )
  {
    do
    {
      v7 = v2[v6];
      v8 = v7;
      if ( (unsigned __int8)(v7 - 33) <= 0x5Du )
        v8 = v7 - 32;
      if ( v7 != 32 )
      {
        v9 = v5 < 0xC8 ? v5 : 0;
        v10 = v8 * dword_103ED980[v9] - v16;
        v5 = v9 + 1;
        v3 += v10;
        v11 = v5 % 0xE;
        if ( v5 % 0xE == 0 )
        {
          if ( v3 == 0 )
            goto LABEL_11;
          do
            v12 = v3 >> v11++;
          while ( v12 != 0 );
          if ( v11 < 3 )
LABEL_11:
            LOBYTE(v11) = 3;
          v18 = 2 << (v11 - 3);
          v13 = v16 * v17 % 0xD + 1;
          v17 = v13;
          if ( v13 != 0 )
          {
            for ( i = v13; i != 0; --i )
            {
              v15 = v18 & v3;
              v3 *= 2;
              if ( v15 == v18 )
                v3 = (2 << (v11 - 2)) ^ (v3 | 1);
            }
            v2 = Str;
          }
        }
      }
      ++v6;
    }
    while ( v6 < v19 );
  }
  return v3;
}
