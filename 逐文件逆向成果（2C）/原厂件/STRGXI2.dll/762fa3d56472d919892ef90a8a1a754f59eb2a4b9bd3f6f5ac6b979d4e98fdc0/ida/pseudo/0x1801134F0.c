__int64 __fastcall sub_1801134F0(_BYTE *a1, char *a2, int a3)
{
  char *v4; // rbx
  __int64 v5; // rsi
  unsigned int v6; // eax
  char v7; // al
  char v9[208]; // [rsp+20h] [rbp-E8h] BYREF

  v4 = a2;
  if ( *a1 == 0 )
  {
    *a2 = 0;
    return 0;
  }
  v5 = a1 - a2;
  do
  {
    v6 = v4[v5] - 65;
    switch ( a3 )
    {
      case 10:
LABEL_15:
        v7 = v6 + 48;
        break;
      case 16:
        if ( v6 <= 9 )
          goto LABEL_15;
        if ( (unsigned int)(v4[v5] - 75) > 5 )
          v7 = 48;
        else
          v7 = v6 + 55;
        break;
      case 34:
        sub_180050270(v6, v9, 200);
        v7 = v9[0];
        break;
      default:
        if ( a3 == 95 && v6 <= 0x5E )
          v7 = v6 + 32;
        else
          v7 = 65;
        break;
    }
    *v4++ = v7;
  }
  while ( v4[v5] != 0 );
  *v4 = 0;
  return 0;
}
