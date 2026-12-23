void sub_10284DE0()
{
  wchar_t *v0; // esi
  int i; // edi
  unsigned __int16 v2; // bx
  unsigned int v3; // esi
  char *v4; // eax
  unsigned int v5; // eax
  void *v6; // ebx
  unsigned __int16 v7; // di
  char *v8; // eax
  char *v9; // [esp-1Ch] [ebp-24h]
  char *v10; // [esp-10h] [ebp-18h]
  unsigned __int16 v11; // [esp+0h] [ebp-8h]
  wchar_t *Destination; // [esp+4h] [ebp-4h]

  if ( dword_104E0F24 == 0 )
  {
    v0 = word_104E0718;
    for ( i = 4; i != 0; --i )
    {
      memset(v0, 0, 0x200u);
      v0 += 257;
    }
    word_104E0F20 = sub_10260180();
    dword_104E0F24 = 0;
    v2 = sub_10260180();
    v3 = 256;
    v11 = v2;
    if ( v2 != 0 )
    {
      do
      {
        v10 = sub_1025FCE0(i);
        v4 = sub_1025FCB0(i);
        v5 = sub_1028EC50(v4, v10);
        if ( v5 > v3 )
          v3 = v5;
        LOWORD(i) = i + 1;
      }
      while ( (unsigned __int16)i < v2 );
      v6 = malloc(2 * v3);
      if ( v6 != nullptr )
      {
        v7 = 0;
        if ( v11 != 0 )
        {
          Destination = word_104E0718;
          do
          {
            memset(v6, 0, 2 * v3);
            v9 = sub_1025FCE0(v7);
            v8 = sub_1025FCB0(v7);
            if ( sub_1028F750((int)v8, (int)v9, (wchar_t *)v6, v3, 1) == 1 )
            {
              *((_WORD *)v6 + v3 - 1) = 0;
              sub_1027ACC0(Destination, 0x100u, (wchar_t *)v6);
            }
            Destination += 257;
            ++v7;
          }
          while ( v7 < v11 );
        }
        free(v6);
      }
    }
    dword_104E0F24 = 1;
  }
}
