void sub_10286180()
{
  unsigned __int16 v0; // cx
  unsigned __int16 i; // bx
  int v2; // eax
  int v3; // esi
  int v4; // edi
  int v5; // eax
  wchar_t *v6; // edi
  int v7; // esi
  int v8; // eax
  int v9; // [esp+4h] [ebp-18Ch] BYREF
  wchar_t *DstBuf; // [esp+8h] [ebp-188h]
  char SrcBuf[128]; // [esp+Ch] [ebp-184h] BYREF
  wchar_t Destination[128]; // [esp+8Ch] [ebp-104h] BYREF

  v0 = word_104E1040;
  if ( word_104E1040 == 0 )
  {
    for ( i = 0; i == 0; ++i )
    {
      v2 = 16 * i;
      v3 = *(int *)((char *)&dword_104E0F2C + v2);
      v4 = *(int *)((char *)&dword_104E0F28 + v2);
      DstBuf = &word_104E0F38[129 * v0];
      memset(Destination, 0, sizeof(Destination));
      if ( sub_1028F750(v4, v3, Destination, 128, 3) != 0 )
      {
        if ( sub_1027A820(Destination) != 0 )
        {
          v5 = sub_1027AFE0(Destination) - 1;
          if ( v5 <= 0 )
          {
LABEL_8:
            if ( Destination[v5] == 92 )
              goto LABEL_9;
            v6 = Destination;
          }
          else
          {
            while ( Destination[v5] != 92 )
            {
              if ( --v5 <= 0 )
                goto LABEL_8;
            }
LABEL_9:
            v6 = &Destination[v5 + 1];
          }
          if ( dword_104E1048 != 0 )
          {
            if ( dword_104E104C == 0 )
            {
              if ( dword_104E1050 == 0 )
                goto LABEL_14;
LABEL_20:
              sub_1027ACC0(DstBuf, 0x80u, v6);
LABEL_21:
              v8 = 1;
              goto LABEL_24;
            }
          }
          else
          {
LABEL_14:
            if ( !sub_10260270() )
              goto LABEL_20;
          }
          v7 = sub_1027AFE0(v6);
          memset(SrcBuf, 0, sizeof(SrcBuf));
          v9 = 2 * v7;
          if ( sub_10291E70(v6, 2 * v7, SrcBuf, 128) == 0
            || sub_1027A910((size_t *)&v9, DstBuf, 0x80u, SrcBuf, 0x80u) == 0 )
          {
LABEL_17:
            v0 = word_104E1040;
            continue;
          }
          goto LABEL_21;
        }
        v8 = 0;
      }
      else
      {
        v8 = 0;
      }
LABEL_24:
      if ( v8 == 0 )
        goto LABEL_17;
      v0 = word_104E1040 + 1;
      dword_104E1044 = 1;
      word_104E1040 = v0;
      if ( v0 != 0 )
        return;
    }
  }
}
