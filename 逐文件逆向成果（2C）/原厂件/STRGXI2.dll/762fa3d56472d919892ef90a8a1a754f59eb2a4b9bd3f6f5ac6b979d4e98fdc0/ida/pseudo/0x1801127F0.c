__int64 __fastcall sub_1801127F0(_BYTE *a1, unsigned int a2, _BYTE *a3, unsigned int a4)
{
  char v7; // cl
  char *i; // rdi
  char v9; // al
  char v10; // cl
  char *j; // rbx
  _BYTE v13[9008]; // [rsp+20h] [rbp-2368h] BYREF

  if ( *a1 == 0 )
  {
    *a3 = 0;
    return 0;
  }
  sub_180112D20(a1, v13, a2);
  v7 = v13[0];
  for ( i = v13; *i != 0; v7 = *i )
  {
    switch ( a2 )
    {
      case 0xAu:
LABEL_18:
        v9 = v7 - 48;
        break;
      case 0x10u:
        if ( (unsigned __int8)(v7 - 48) <= 9u )
          goto LABEL_18;
        if ( (unsigned __int8)(v7 - 65) > 5u )
        {
          if ( (unsigned __int8)(v7 - 97) > 5u )
          {
LABEL_17:
            v9 = -1;
            break;
          }
          v9 = v7 - 87;
        }
        else
        {
          v9 = v7 - 55;
        }
        break;
      case 0x22u:
        v9 = sub_180050620(v7);
        break;
      case 0x5Fu:
        if ( (unsigned __int8)(v7 - 32) > 0x5Eu )
          goto LABEL_17;
        v9 = v7 - 32;
        break;
      default:
        v9 = 0;
        break;
    }
    *i++ = v9 + 65;
  }
  *i = 0;
  v10 = v13[0];
  for ( j = v13; *j != 0; v10 = *j )
    *j++ = sub_180112640(v10 - 65, a4);
  *j = 0;
  sub_180113000(v13, a3, a4);
  return 0;
}
