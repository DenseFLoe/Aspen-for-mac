__int64 __fastcall sub_18015F6D0(char *a1, char *a2, int a3)
{
  char *v3; // rsi
  char v4; // cl
  unsigned int v5; // ebx
  char *v7; // r14
  int v8; // eax
  signed int v9; // ebx

  v3 = a1;
  v4 = *a1;
  v5 = 0;
  v7 = a2;
  if ( v4 == 0 )
  {
    *a2 = 0;
    return v5;
  }
  do
  {
    if ( a3 != 10 )
    {
      if ( a3 != 16 )
      {
        if ( a3 == 34 )
        {
          v8 = sub_18015E460(v4);
          goto LABEL_17;
        }
        if ( a3 != 95 )
        {
          v8 = 0;
          goto LABEL_17;
        }
        if ( (unsigned __int8)(v4 - 32) <= 0x5Eu )
        {
          v8 = v4 - 32;
          goto LABEL_17;
        }
LABEL_15:
        v8 = -1;
        goto LABEL_17;
      }
      if ( (unsigned __int8)(v4 - 48) > 9u )
      {
        if ( (unsigned __int8)(v4 - 65) <= 5u )
        {
          v8 = v4 - 55;
          goto LABEL_17;
        }
        if ( (unsigned __int8)(v4 - 97) <= 5u )
        {
          v8 = v4 - 87;
          goto LABEL_17;
        }
        goto LABEL_15;
      }
    }
    v8 = v4 - 48;
LABEL_17:
    v9 = v8 + a3 * v5;
    *v7 = sub_18015E610(v9 / 2, a3);
    v5 = v9 % 2;
    v4 = *++v3;
    ++v7;
  }
  while ( v4 != 0 );
  *v7 = 0;
  return v5;
}
