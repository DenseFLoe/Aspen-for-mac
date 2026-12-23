int __cdecl sub_1004D6B6(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int v5; // ebp
  int v6; // edx
  unsigned __int8 v7; // bl
  int v8; // eax
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // al
  unsigned __int8 v11; // cl
  char v12; // cl

  v4 = a1;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( a1 == 0 || a2 < 0 || a3 == 0 || a4 <= 1 )
    return 3501;
  if ( a2 > 0 )
  {
    v8 = a4 - 1;
    do
    {
      if ( v6 >= v8 )
        break;
      if ( v6 % 4 == 3 )
      {
        v11 = v7;
        v7 = 0;
      }
      else
      {
        v9 = *(_BYTE *)(v4 + v5);
        v10 = 4 * v7 + (v9 & 3);
        v11 = v9 >> 2;
        v7 = v10;
        ++v5;
      }
      if ( v11 >= 0xAu )
      {
        if ( v11 >= 0x24u )
        {
          if ( v11 >= 0x3Eu )
          {
            *(_BYTE *)(v6 + a3) = v11 < 0x3Fu ? 45 : 95;
            goto LABEL_19;
          }
          v12 = v11 + 61;
        }
        else
        {
          v12 = v11 + 55;
        }
      }
      else
      {
        v12 = v11 + 48;
      }
      *(_BYTE *)(v6 + a3) = v12;
LABEL_19:
      v4 = a1;
      v8 = a4 - 1;
      ++v6;
    }
    while ( v5 < a2 );
  }
  *(_BYTE *)(v6 + a3) = 0;
  return 0;
}
