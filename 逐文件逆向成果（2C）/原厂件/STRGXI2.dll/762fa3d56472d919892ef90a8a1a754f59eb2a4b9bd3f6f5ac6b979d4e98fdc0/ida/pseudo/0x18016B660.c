__int64 __fastcall sub_18016B660(_BYTE *a1, __int16 a2, int a3, _BYTE *a4)
{
  int v4; // ebx
  char *v9; // rdx
  char *v10; // rdx
  char *v11; // rdx
  char *v12; // rdx
  char *v13; // rdx
  char *v14; // rdx
  char *v15; // rdx
  char *v16; // rdx
  char *v17; // rdx
  char *v18; // rdx
  char *v19; // rdx
  char *v20; // rdx
  char *v21; // rdx
  char *v22; // rdx
  _BYTE v23[240]; // [rsp+20h] [rbp-E0h] BYREF

  v4 = 0;
  if ( a4 == nullptr || a1 == nullptr )
    return 11;
  if ( a3 != 2 )
    return 148;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(a4, 0, 0x65u);
  memset(v23, 0, 0xEEu);
  if ( (a2 & 1) != 0 )
  {
    if ( *a1 != 0 )
    {
      sub_180154A90(v23, a1, 238);
      v4 = 1;
      goto LABEL_13;
    }
    v9 = asc_1804B9420;
  }
  else
  {
    v9 = (char *)&unk_18054446D;
  }
  sub_180154A90(v23, v9, 238);
LABEL_13:
  if ( (a2 & 2) != 0 )
  {
    if ( a1[17] != 0 )
    {
      sub_180154A90(v23, a1 + 17, 238);
      v4 |= 2u;
      goto LABEL_19;
    }
    v10 = asc_1804B9430;
  }
  else
  {
    v10 = (char *)&unk_18054446E;
  }
  sub_180154A90(v23, v10, 238);
LABEL_19:
  if ( (a2 & 4) != 0 )
  {
    if ( a1[34] != 0 )
    {
      sub_180154A90(v23, a1 + 34, 238);
      v4 |= 4u;
      goto LABEL_25;
    }
    v11 = asc_1804B9440;
  }
  else
  {
    v11 = (char *)&unk_18054446F;
  }
  sub_180154A90(v23, v11, 238);
LABEL_25:
  if ( (a2 & 8) != 0 )
  {
    if ( a1[51] != 0 )
    {
      sub_180154A90(v23, a1 + 51, 238);
      v4 |= 8u;
      goto LABEL_31;
    }
    v12 = asc_1804B9450;
  }
  else
  {
    v12 = (char *)&unk_180544470;
  }
  sub_180154A90(v23, v12, 238);
LABEL_31:
  if ( (a2 & 0x10) != 0 )
  {
    if ( a1[68] != 0 )
    {
      sub_180154A90(v23, a1 + 68, 238);
      v4 |= 0x10u;
      goto LABEL_37;
    }
    v13 = asc_1804B9460;
  }
  else
  {
    v13 = (char *)&unk_180544471;
  }
  sub_180154A90(v23, v13, 238);
LABEL_37:
  if ( (a2 & 0x20) != 0 )
  {
    if ( a1[85] != 0 )
    {
      sub_180154A90(v23, a1 + 85, 238);
      v4 |= 0x20u;
      goto LABEL_43;
    }
    v14 = asc_1804B9470;
  }
  else
  {
    v14 = (char *)&unk_180544472;
  }
  sub_180154A90(v23, v14, 238);
LABEL_43:
  if ( (a2 & 0x40) != 0 )
  {
    if ( a1[102] != 0 )
    {
      sub_180154A90(v23, a1 + 102, 238);
      v4 |= 0x40u;
      goto LABEL_49;
    }
    v15 = asc_1804B9480;
  }
  else
  {
    v15 = (char *)&unk_180544473;
  }
  sub_180154A90(v23, v15, 238);
LABEL_49:
  if ( (a2 & 0x80u) == 0 )
  {
    v16 = (char *)&unk_180544474;
  }
  else
  {
    if ( a1[119] != 0 )
    {
      sub_180154A90(v23, a1 + 119, 238);
      v4 |= 0x80u;
      goto LABEL_55;
    }
    v16 = asc_1804B9490;
  }
  sub_180154A90(v23, v16, 238);
LABEL_55:
  if ( (a2 & 0x100) != 0 )
  {
    if ( a1[136] != 0 )
    {
      sub_180154A90(v23, a1 + 136, 238);
      v4 |= 0x100u;
      goto LABEL_61;
    }
    v17 = asc_1804B94A0;
  }
  else
  {
    v17 = (char *)&unk_180544475;
  }
  sub_180154A90(v23, v17, 238);
LABEL_61:
  if ( (a2 & 0x200) != 0 )
  {
    if ( a1[153] != 0 )
    {
      sub_180154A90(v23, a1 + 153, 238);
      v4 |= 0x200u;
      goto LABEL_67;
    }
    v18 = asc_1804B9528;
  }
  else
  {
    v18 = (char *)&unk_180544476;
  }
  sub_180154A90(v23, v18, 238);
LABEL_67:
  if ( (a2 & 0x400) != 0 )
  {
    if ( a1[170] != 0 )
    {
      sub_180154A90(v23, a1 + 170, 238);
      v4 |= 0x400u;
      goto LABEL_73;
    }
    v19 = asc_1804B95B0;
  }
  else
  {
    v19 = (char *)&unk_180544477;
  }
  sub_180154A90(v23, v19, 238);
LABEL_73:
  if ( (a2 & 0x800) != 0 )
  {
    if ( a1[187] != 0 )
    {
      sub_180154A90(v23, a1 + 187, 238);
      v4 |= 0x800u;
      goto LABEL_79;
    }
    v20 = asc_1804B95C0;
  }
  else
  {
    v20 = (char *)&unk_18054447C;
  }
  sub_180154A90(v23, v20, 238);
LABEL_79:
  if ( (a2 & 0x1000) != 0 )
  {
    if ( a1[204] != 0 )
    {
      sub_180154A90(v23, a1 + 204, 238);
      v4 |= 0x1000u;
      goto LABEL_85;
    }
    v21 = asc_1804B8AA0;
  }
  else
  {
    v21 = (char *)&unk_180544410;
  }
  sub_180154A90(v23, v21, 238);
LABEL_85:
  if ( (a2 & 0x2000) != 0 )
  {
    if ( a1[221] != 0 )
    {
      sub_180154A90(v23, a1 + 221, 238);
      v4 |= 0x2000u;
      goto LABEL_91;
    }
    v22 = asc_1804B8AB0;
  }
  else
  {
    v22 = (char *)&unk_180544411;
  }
  sub_180154A90(v23, v22, 238);
LABEL_91:
  if ( v4 != 0 )
  {
    sub_18014B6D0(v23);
    return sub_1801665D0((__int64)v23, a4, 2);
  }
  else
  {
    memset(a4, 0, 0x65u);
    return 151;
  }
}
