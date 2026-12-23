__int64 sub_1800268D0()
{
  __int64 result; // rax
  __int64 v1; // rax
  __int64 v2; // rbx
  _BYTE *v3; // rax
  _BYTE *v4; // rcx
  _BYTE *v5; // rax
  void *v6; // rdi
  char *v7; // rcx
  int v8; // edx
  unsigned int v9; // eax
  unsigned int v10[4]; // [rsp+20h] [rbp-848h] BYREF
  char Destination[1040]; // [rsp+30h] [rbp-838h] BYREF
  char v12[1040]; // [rsp+440h] [rbp-428h] BYREF

  if ( dword_1804F3CF8 != 0 )
  {
    if ( dword_1804F3CFC == 1 )
    {
      sub_180025630(4u, off_1804791A8[0], 152, (const char *)0x12F);
      return 88;
    }
    else if ( dword_1804F3D00 == 1 )
    {
      sub_180025630(4u, off_1804791A8[0], 159, (const char *)0x137);
      return 234;
    }
    else
    {
      return 0;
    }
  }
  if ( (unsigned int)sub_1800086F0() != 0 )
  {
    if ( (unsigned int)sub_18001BE70() != 0 )
      dword_1804F3CFC = 1;
  }
  else
  {
    dword_1804F3CFC = 0;
  }
  if ( (unsigned int)sub_1800086F0() == 3 )
  {
    if ( (unsigned int)sub_18001BFC0() != 0 )
      dword_1804F3D00 = 1;
  }
  else
  {
    dword_1804F3D00 = 0;
  }
  qword_1804F3D10 = 0;
  v10[0] = 1;
  if ( (unsigned int)sub_180029440(aLservopts, &unk_1804F3E00, 300) == 0
    && (unsigned int)sub_180028A90(&unk_1804F3E00, v10, &qword_1804F3D10, 30) != 0 )
  {
    return 11;
  }
  v1 = sub_180069E90(v10[0], &qword_1804F3D10, aTXDFSLEUZXRlfP, 0);
  v2 = v1;
  if ( v1 == 0 )
    return 3355447303LL;
  strncpy(Destination, *(const char **)(v1 + 32), 0x40Fu);
  Destination[1039] = 0;
  strncpy(ExistingFileName, *(const char **)(v2 + 48), 0x40Fu);
  byte_1805739EF = 0;
  v3 = sub_18001B7E0(0);
  if ( v3 == nullptr || (v4 = v3, *v3 == 0) )
    v4 = *(_BYTE **)(v2 + 8);
  sub_180030AB0(v4);
  if ( (unsigned int)sub_180030C90(v12) != 0 )
  {
    free((void *)v2);
    return 12;
  }
  v5 = sub_18001B7E0(1);
  v6 = v5;
  if ( v5 == nullptr || (v7 = v5, *v5 == 0) )
    v7 = *(char **)(v2 + 80);
  if ( (unsigned int)sub_180030DF0(v7) != 0 )
  {
    free((void *)v2);
    if ( v6 != nullptr )
      free(v6);
    return 12;
  }
  sub_180031C40();
  sub_1800757B0(*(_QWORD *)(v2 + 88));
  dword_1805739F0 = *(_DWORD *)(v2 + 68);
  dword_1805739F4 = *(_DWORD *)(v2 + 76);
  dword_1805735B8 = *(_DWORD *)(v2 + 108);
  if ( (unsigned int)sub_180025D80(0, Destination) == 0 )
    sub_18000A080(*(_DWORD *)(v2 + 136));
  free((void *)v2);
  if ( dword_1805739F4 == 1 )
    sub_180075620(0);
  else
    sub_1800752E0();
  if ( dword_1804F3CFC != 0 )
  {
    dword_1804F3CF8 = 1;
    sub_180025630(4u, off_1804791A8[0], 324, (const char *)0x12F);
    return 88;
  }
  if ( dword_1804F3D00 != 0 )
  {
    dword_1804F3CF8 = 1;
    sub_180025630(4u, off_1804791A8[0], 332, (const char *)0x137);
    return 234;
  }
  sub_1800802A0();
  result = sub_18007DC80(1);
  if ( (_DWORD)result == 0 )
  {
    v8 = sub_18007DC80(6);
    if ( v8 != 0 )
    {
      result = 0xFFFFFFFFLL;
      if ( v8 == 3534 )
        return 164;
      return result;
    }
    result = sub_18007DC80(3);
    if ( (_DWORD)result == 0 )
    {
      result = sub_18007DC80(2);
      if ( (_DWORD)result == 0 )
      {
        result = sub_18007DC80(5);
        if ( (_DWORD)result == 0 && ((unsigned int)sub_18001C430() != 2 || (_DWORD)(result = sub_18007DC80(8)) == 0) )
        {
          result = sub_180069770(v12, 0);
          if ( (_DWORD)result != 0 )
            return result;
          result = sub_180076E40(0);
          if ( (_DWORD)result != 0 )
            return result;
          v9 = sub_18001E0F0();
          result = sub_180059170(v9);
          if ( (_DWORD)result != 0 )
            return result;
          sub_180024E30(&qword_1804F3CF0);
          dword_1804F3CF8 = 1;
          if ( dword_1804F3CFC == 0 )
            return dword_1804F3D00 != 0 ? 0xEA : 0;
          return 88;
        }
      }
    }
  }
  if ( (_DWORD)result == 3534 )
    return 164;
  return result;
}
