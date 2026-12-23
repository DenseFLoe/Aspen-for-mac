__int64 __fastcall sub_180112940(_BYTE *a1, char *a2)
{
  char v3; // al
  char *i; // rbx
  char v5; // cl
  char *j; // rbx
  _BYTE *v7; // rbx
  char v8; // al
  char v9; // cl
  __int64 v10; // r8
  _BYTE v12[9008]; // [rsp+20h] [rbp-2348h] BYREF

  if ( *a1 != 0 )
  {
    sub_1801130D0(a1, v12);
    v3 = v12[0];
    for ( i = v12; *i != 0; v3 = *i )
      *i++ = sub_180050620(v3) + 65;
    *i = 0;
    v5 = v12[0];
    for ( j = v12; *j != 0; v5 = *j )
      *j++ = sub_180112640(v5 - 65, 95);
    *j = 0;
    v7 = v12;
    sub_1801135D0(v12, 95);
    v8 = sub_180112640(0, 95);
    v9 = v12[0];
    a2[1] = 0;
    for ( *a2 = v8; v9 != 0; ++v7 )
    {
      if ( (unsigned __int8)(v9 - 32) > 0x5Eu )
        v10 = 0xFFFFFFFFLL;
      else
        v10 = (unsigned int)(v9 - 32);
      sub_180114010(a2, a2, v10);
      v9 = v7[1];
    }
  }
  else
  {
    *a2 = 0;
  }
  return 0;
}
