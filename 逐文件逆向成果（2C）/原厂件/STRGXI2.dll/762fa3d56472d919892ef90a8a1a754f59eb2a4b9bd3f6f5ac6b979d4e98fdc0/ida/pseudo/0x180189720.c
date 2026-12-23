__int64 __fastcall sub_180189720(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // eax
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v16[16]; // [rsp+58h] [rbp-A8h] BYREF
  char v17[24]; // [rsp+68h] [rbp-98h] BYREF
  CHAR FileName[256]; // [rsp+80h] [rbp-80h] BYREF
  char Buffer[256]; // [rsp+180h] [rbp+80h] BYREF

  strcpy((char *)&v13, ".mls");
  strcpy((char *)&v11, "nsprs");
  strcpy(v16, "serauth1");
  strcpy((char *)v14, "serauth2");
  strcpy((char *)&v12, "prsrvk");
  strcpy(v17, "rvkauth1");
  strcpy((char *)v15, "rvkauth2");
  if ( (unsigned int)sub_18018A060(a1, a2, a3, a4, v11, v12, v13, v14[0], v14[1], v15[0], v15[1]) != 2
    && (unsigned int)sub_18018A060(v5, v4, v6, v7, v11, v12, v13, v14[0], v14[1], v15[0], v15[1]) != 1
    && (unsigned int)sub_18018F350() != 0 )
  {
    return 0x20000;
  }
  sub_180188D80();
  memset(Buffer, 0, sizeof(Buffer));
  snprintf(Buffer, 0xFFu, "%s", (const char *)&v13);
  sub_180188740(HKEY_LOCAL_MACHINE, Buffer);
  sub_18019DCA0();
  memset(FileName, 0, sizeof(FileName));
  snprintf(FileName, 0xFFu, "%s", (const char *)&v11);
  sub_18019A870(FileName);
  sub_18019A870(FileName);
  memset(FileName, 0, sizeof(FileName));
  snprintf(FileName, 0xFFu, "%s", v16);
  sub_18019A870(FileName);
  memset(FileName, 0, sizeof(FileName));
  snprintf(FileName, 0xFFu, "%s", (const char *)v14);
  sub_18019A870(FileName);
  memset(FileName, 0, sizeof(FileName));
  snprintf(FileName, 0xFFu, "%s", (const char *)&v12);
  sub_18019A870(FileName);
  sub_18019A870(FileName);
  memset(FileName, 0, sizeof(FileName));
  snprintf(FileName, 0xFFu, "%s", v17);
  sub_18019A870(FileName);
  memset(FileName, 0, sizeof(FileName));
  snprintf(FileName, 0xFFu, "%s", (const char *)v15);
  sub_18019A870(FileName);
  v9 = sub_18018A5A0(&unk_1804D8E60, 0);
  if ( v9 > 0 )
    sub_180188E80(v9);
  v10 = sub_18018A5A0(&unk_1804D8EB0, 0);
  if ( v10 > 0 )
    sub_180188F40(v10);
  return 0;
}
