__int64 __fastcall sub_180148F40(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v6; // rdx
  int v8; // r9d
  char *v9; // r8
  unsigned __int8 v10; // r10
  __int64 v11; // r11
  unsigned __int8 v12; // al
  char v13; // cl
  _QWORD v14[2]; // [rsp+30h] [rbp-158h] BYREF
  char v15; // [rsp+40h] [rbp-148h]
  char v16[272]; // [rsp+50h] [rbp-138h] BYREF

  if ( a1 == 0 || a2 == nullptr || a3 < 0x105 )
    return 1;
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0;
  memset(v16, 0, 0x105u);
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(a1 + v6) != 0 );
  if ( (unsigned int)sub_180165310(a1, v6, v14, 16) != 0 )
    return 0xFFFFFFFFLL;
  v8 = 0;
  v9 = v16;
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v8 >= 259 )
      break;
    if ( v8 % 4 == 3 )
    {
      v12 = v10;
      v10 = 0;
    }
    else
    {
      v12 = *((_BYTE *)v14 + v11) >> 2;
      v10 = 4 * v10 + (*((_BYTE *)v14 + v11++) & 3);
    }
    if ( v12 >= 0xAu )
    {
      if ( v12 >= 0x24u )
      {
        if ( v12 >= 0x3Eu )
        {
          v13 = 95;
          if ( v12 < 0x3Fu )
            v13 = 45;
          *v9 = v13;
        }
        else
        {
          *v9 = v12 + 61;
        }
      }
      else
      {
        *v9 = v12 + 55;
      }
    }
    else
    {
      *v9 = v12 + 48;
    }
    ++v8;
    ++v9;
  }
  while ( v11 < 16 );
  v16[v8] = 0;
  snprintf(a2, a3 - 1, "%s%s%s", aSfnt_1, v16, aLck_4);
  a2[a3 - 1] = 0;
  return 0;
}
