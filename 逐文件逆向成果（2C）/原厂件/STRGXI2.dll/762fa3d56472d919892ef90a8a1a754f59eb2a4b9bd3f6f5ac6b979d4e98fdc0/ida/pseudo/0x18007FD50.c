__int64 __fastcall sub_18007FD50(__int64 a1, int a2, char *a3, int a4)
{
  int v4; // r10d
  unsigned __int8 v5; // r11
  char *v6; // rbp
  _BYTE *v7; // rbx
  int v8; // esi
  __int64 v9; // r9
  unsigned __int8 v10; // al
  char v11; // cl

  v4 = 0;
  v5 = 0;
  v6 = a3;
  v7 = (_BYTE *)a1;
  if ( a1 == 0 || a2 < 0 || a3 == nullptr || a4 <= 1 )
    return 3501;
  if ( a2 > 0 )
  {
    v8 = a4 - 1;
    v9 = -a1;
    do
    {
      if ( v4 >= v8 )
        break;
      if ( v4 % 4 == 3 )
      {
        v10 = v5;
        v5 = 0;
      }
      else
      {
        v10 = *v7 >> 2;
        v5 = 4 * v5 + (*v7++ & 3);
      }
      if ( v10 >= 0xAu )
      {
        if ( v10 >= 0x24u )
        {
          if ( v10 >= 0x3Eu )
          {
            v11 = 95;
            if ( v10 < 0x3Fu )
              v11 = 45;
            *a3 = v11;
          }
          else
          {
            *a3 = v10 + 61;
          }
        }
        else
        {
          *a3 = v10 + 55;
        }
      }
      else
      {
        *a3 = v10 + 48;
      }
      ++v4;
      ++a3;
    }
    while ( (__int64)&v7[v9] < a2 );
  }
  v6[v4] = 0;
  return 0;
}
