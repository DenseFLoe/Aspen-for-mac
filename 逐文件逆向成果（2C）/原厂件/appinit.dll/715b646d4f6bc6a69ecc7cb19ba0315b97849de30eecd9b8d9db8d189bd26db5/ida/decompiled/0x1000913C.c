int __cdecl sub_1000913C(int a1, int a2, int a3)
{
  signed int v3; // esi
  int result; // eax
  char *v5; // ebx
  int v6; // eax
  int v7; // eax
  char Str[1040]; // [esp+8h] [ebp-410h] BYREF

  v3 = 0;
  memset(Str, 0, sizeof(Str));
  if ( a1 == 0 )
    return 11;
  result = sub_10005E9B(a1);
  if ( result == 0 )
  {
    if ( dword_104F2B40 == 0 )
    {
      sub_10019369(Str, 0x410u);
      if ( Str != nullptr && Str[0] != 0 )
        sub_1000A094(Str, (int)&dword_104F2B44);
      dword_104F2B40 = 1;
    }
    if ( dword_104F2B3C != 0 )
    {
      *(_DWORD *)a1 = dword_104F2CB0;
      if ( a3 == 1 )
        sub_100029F6((void *)(a1 + 4), byte_104F2CF8, 64);
      else
        sub_100029F6((void *)(a1 + 4), byte_104F2CB4, 64);
      sub_100029F6((void *)(a1 + 72), byte_104F2D3C, 64);
      sub_100029F6((void *)(a1 + 136), byte_104F2D7C, 64);
      *(_DWORD *)(a1 + 200) = dword_104F3024;
      *(_DWORD *)(a1 + 204) = dword_104F3028;
      if ( dword_104F2B44 == 1 )
        sub_10004241(a1);
      else
        *(_DWORD *)(a1 + 272) = dword_104F302C;
      sub_100029F6((void *)(a1 + 280), byte_104F3030, 25);
      sub_100029F6((void *)(a1 + 437), byte_104F330D, 1025);
      sub_100029F6((void *)(a1 + 1462), byte_104F370E, 37);
      if ( dword_104F2B48 == 1 )
        sub_10006F89(a1, 0);
      else
        memmove((void *)(a1 + 305), &unk_104F3049, 0x44u);
      sub_10008ECF(a1, 0);
    }
    else
    {
      v5 = byte_104F2D7C;
      do
      {
        memset((void *)(a1 + 136), 0, 0x40u);
        v6 = sub_10007566(a1, v3);
        if ( v6 != 0 )
        {
          if ( v6 == 259 )
            break;
          dword_104F2FFC[v3] = 0;
        }
        else if ( v3 < 10 )
        {
          sub_100029F6(v5, (const char *)(a1 + 136), 64);
          dword_104F2FFC[v3] = 1;
        }
        v5 += 64;
        ++v3;
      }
      while ( (int)v5 < (int)dword_104F2FFC );
      dword_104F2B6C = v3;
      dword_104F2B28 = 1;
      strcpy(byte_104F2CF8, (const char *)(a1 + 4));
      sub_100041D5(a1);
      strcpy(byte_104F2CB4, (const char *)(a1 + 4));
      if ( a3 == 1 )
        strcpy((char *)(a1 + 4), byte_104F2CF8);
      else
        strcpy((char *)(a1 + 4), byte_104F2CB4);
      sub_10005017(a1);
      sub_10006FEE(a1);
      sub_10004241(a1);
      *(_BYTE *)(a1 + 280) = 0;
      sub_10006F89(a1, 0);
      sub_10008ECF(a1, 0);
      sub_10007546(a1);
      sub_10006011(a1);
      dword_104F2CB0 = *(_DWORD *)a1;
      strcpy(byte_104F2D3C, (const char *)(a1 + 72));
      strcpy(byte_104F2D7C, (const char *)(a1 + 136));
      dword_104F3024 = *(_DWORD *)(a1 + 200);
      dword_104F3028 = *(_DWORD *)(a1 + 204);
      dword_104F302C = *(_DWORD *)(a1 + 272);
      strcpy(byte_104F3030, (const char *)(a1 + 280));
      memmove(&unk_104F3049, (const void *)(a1 + 305), 0x44u);
      strcpy(byte_104F308D, (const char *)(a1 + 373));
      strcpy(byte_104F330D, (const char *)(a1 + 437));
      strcpy(byte_104F370E, (const char *)(a1 + 1462));
      dword_104F2B3C = 1;
    }
    if ( a2 != 0 )
    {
      if ( dword_104F2B34 == 0 )
      {
        sub_1000A6C6(a1);
        dword_104F2CF4 = *(_DWORD *)(a1 + 68);
        dword_104F2B34 = 1;
        return 0;
      }
      v7 = dword_104F2CF4;
    }
    else
    {
      if ( dword_104F2B38 == 0 )
      {
        sub_10005D06(a1);
        dword_104F2D38 = *(_DWORD *)(a1 + 68);
        dword_104F2B38 = 1;
        return 0;
      }
      v7 = dword_104F2D38;
    }
    *(_DWORD *)(a1 + 68) = v7;
    return 0;
  }
  return result;
}
