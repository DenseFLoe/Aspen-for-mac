int __cdecl sub_10072360(int a1, int a2, char *a3, char *a4)
{
  int v4; // eax
  int v5; // ebx
  char *v6; // eax
  char *v7; // esi
  char *v9; // eax
  char *v10; // edi
  size_t v11; // eax
  size_t v12; // esi
  char *v13; // eax
  char *v14; // edi
  int v15; // esi
  char *v16; // eax
  char *v17; // esi
  char *v18; // eax
  char *v19; // esi
  char *v20; // eax
  char *v21; // eax
  void *Block; // [esp+10h] [ebp-4930h] BYREF
  int v23; // [esp+14h] [ebp-492Ch] BYREF
  int v24; // [esp+18h] [ebp-4928h] BYREF
  int v25; // [esp+1Ch] [ebp-4924h] BYREF
  char Destination[200]; // [esp+20h] [ebp-4920h] BYREF
  char v27[200]; // [esp+E8h] [ebp-4858h] BYREF
  char Str[6400]; // [esp+1B0h] [ebp-4790h] BYREF
  _BYTE v29[11920]; // [esp+1AB0h] [ebp-2E90h] BYREF

  v25 = 0;
  v24 = 0;
  Block = nullptr;
  v23 = 0;
  memset(v29, 0, 0x158Fu);
  sub_100149D8(2, off_10408AD0[0], 1185, "Entered!!");
  Destination[0] = 0;
  v29[5520] = 0;
  Str[0] = 0;
  v27[0] = 0;
  LOBYTE(v4) = sub_100672C6(a1);
  v5 = v4;
  if ( sub_1002334D("!!!", 4, a3, (char)v27) != 0 )
  {
    if ( sub_1002334D("!!!", 2, a3, (char)v27) != 0 )
    {
      sub_100149D8(4, off_10408AD0[0], 1205, (const char *)0xA);
      v6 = sub_10023853("###", 3);
      v7 = v6;
      if ( v6 == nullptr )
      {
        sub_100149D8(4, off_10408AD0[0], 1212, (const char *)0x26);
        return -7001;
      }
      if ( v5 == 1 )
        v9 = (char *)sub_1007E2CB(v6);
      else
        v9 = (char *)sub_10023AF3((int)v6);
      v10 = v9;
      free(v7);
      if ( v10 == nullptr )
      {
        sub_100149D8(4, off_10408AD0[0], 1220, (const char *)0x63);
        return -7002;
      }
      goto LABEL_70;
    }
    strncpy(Destination, "NULL", 0xC7u);
    Destination[199] = 0;
  }
  v11 = strlen(Str);
  if ( v11 - 1 > 0x18FE )
  {
    v15 = -6015;
  }
  else
  {
    v12 = v11 + 1;
    v13 = (char *)sub_10014645(v11 + 1);
    v14 = v13;
    if ( v13 == nullptr )
      goto LABEL_44;
    memset(v13, 0, v12);
    v15 = sub_10045D90(Str, v14, v12, 0, (int)Destination, &v25, &Block, &v24);
    if ( v15 != 0 )
    {
      sub_100149D8(1, off_10408AD0[0], 1280, "License %s is not installable", Str);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      free(v14);
    }
    else
    {
      if ( Block != nullptr )
      {
        sub_100AB0EB((int)Block, v29);
        if ( Block != nullptr )
        {
          free(Block);
          Block = nullptr;
        }
        memset(&v29[3318], 0, 0x12u);
        v23 = 17;
        if ( sub_1005B950(v14, &v29[3318], &v23) != 0 || v29[3318] == 0 )
        {
          sub_100149D8(4, off_10408ACC[0], 1338, (const char *)0xBB);
          free(v14);
          goto LABEL_24;
        }
      }
      free(v14);
      if ( v24 == 0 )
      {
        sub_100149D8(4, off_10408AD0[0], 1424, (const char *)0xB3);
LABEL_51:
        sub_100149D8(4, off_10408AD0[0], 1597, (const char *)0x40);
        goto LABEL_57;
      }
      v15 = sub_10044DB9(Str, 0, 0, (int)Destination, 0, &v25, 90, -1, -1);
    }
  }
  if ( v15 >= 0 )
  {
LABEL_24:
    v16 = sub_10023853("###", 1);
    v17 = v16;
    if ( v16 == nullptr )
    {
      sub_100149D8(4, off_10408AD0[0], 1669, (const char *)0x26);
      return -7001;
    }
    if ( v5 == 1 )
      v21 = (char *)sub_1007E2CB(v16);
    else
      v21 = (char *)sub_10023AF3((int)v16);
    v10 = v21;
    free(v17);
    if ( v10 == nullptr )
    {
      sub_100149D8(4, off_10408AD0[0], 1677, (const char *)0x63);
      return -7002;
    }
    goto LABEL_70;
  }
  switch ( v15 )
  {
    case -6014:
LABEL_44:
      sub_100149D8(4, off_10408AD0[0], 1560, (const char *)0x12);
      break;
    case -15:
      sub_100149D8(4, off_10408AD0[0], 1590, (const char *)0x14B);
      break;
    case -12:
      sub_100149D8(4, off_10408AD0[0], 1583, (const char *)0xEF);
      break;
    case -11:
      sub_100149D8(4, off_10408AD0[0], 1575, (const char *)0x11C);
      break;
    case -10:
      sub_100149D8(4, off_10408AD0[0], 1567, (const char *)0xCD);
      break;
    case -8:
      sub_100149D8(4, off_10408AD0[0], 1552, (const char *)0xBD);
      break;
    case -7:
      sub_100149D8(4, off_10408AD0[0], 1543, (const char *)0xB4);
      break;
    case -6:
      sub_100149D8(4, off_10408AD0[0], 1535, (const char *)0x5A);
      break;
    case -5:
      sub_100149D8(4, off_10408AD0[0], 1528, (const char *)0x50);
      break;
    case -4:
      sub_100149D8(4, off_10408AD0[0], 1521, (const char *)0x56);
      break;
    case -3:
      sub_100149D8(4, off_10408AD0[0], 1513, (const char *)0x55);
      break;
    case -2:
      sub_100149D8(4, off_10408AD0[0], 1507, (const char *)0x49);
      break;
    default:
      goto LABEL_51;
  }
LABEL_57:
  v18 = sub_10023853("###", 3);
  v19 = v18;
  if ( v18 == nullptr )
  {
    sub_100149D8(4, off_10408AD0[0], 1606, (const char *)0x26);
    return -7001;
  }
  if ( v5 == 1 )
    v20 = (char *)sub_1007E2CB(v18);
  else
    v20 = (char *)sub_10023AF3((int)v18);
  v10 = v20;
  free(v19);
  if ( v10 == nullptr )
  {
    sub_100149D8(4, off_10408AD0[0], 1615, (const char *)0x63);
    return -7002;
  }
LABEL_70:
  strncpy(a4, v10, 0x1D4Bu);
  a4[7499] = 0;
  free(v10);
  return 0;
}
