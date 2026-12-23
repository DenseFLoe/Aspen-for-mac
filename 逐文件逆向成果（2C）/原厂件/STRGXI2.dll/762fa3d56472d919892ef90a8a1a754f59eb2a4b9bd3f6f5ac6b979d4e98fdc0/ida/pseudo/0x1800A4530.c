__int64 __fastcall sub_1800A4530(__int64 a1, char *a2, unsigned int a3, _QWORD *a4, __int64 *a5)
{
  char *v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  __int16 v13; // ax
  unsigned int v14; // ebx
  HANDLE hObject; // [rsp+50h] [rbp-1438h] BYREF
  _WORD v16[32]; // [rsp+60h] [rbp-1428h] BYREF
  char String[2512]; // [rsp+A0h] [rbp-13E8h] BYREF
  char v18[2512]; // [rsp+A70h] [rbp-A18h] BYREF

  hObject = nullptr;
  if ( (unsigned int)sub_18001C430() == 1 )
    return 3521;
  if ( (unsigned int)sub_18001C430() == 2 )
    return sub_1800AB950(10, a1, a2, a3, 0, 0, 0, a4, a5);
  memset(String, 0, 0x9C4u);
  memset(v18, 0, 0x9C4u);
  memset(v16, 0, sizeof(v16));
  v10 = a2;
  do
  {
    v11 = *v10++;
    v10[(char *)v16 - a2 - 1] = v11;
  }
  while ( v11 != 0 );
  v12 = -1;
  do
    ++v12;
  while ( a2[v12] != 0 );
  v13 = v16[0];
  if ( v12 == 0 )
    v13 = word_1804A29E4;
  v16[0] = v13;
  if ( (unsigned int)sub_18002C7D0(&hObject, aSntlgrcprsLck_3, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A2C10[0], 1135, (const char *)0x5C);
    v14 = 2;
  }
  else
  {
    v14 = sub_1800A8030(a1, a2, a3);
    if ( v14 != 0 )
      goto LABEL_18;
    v14 = sub_1800A7560(a1, (unsigned int)v16, a3, (unsigned int)aGraceExpiryDat, (__int64)v18);
    if ( v14 != 0 )
      goto LABEL_18;
    v14 = sub_1800A7560(a1, (unsigned int)v16, a3, (unsigned int)aGraceSecsLeft, (__int64)String);
    if ( v14 != 0 )
      goto LABEL_18;
  }
  *a4 = atoi_0(String);
  *a5 = j__atoi64(v18);
LABEL_18:
  sub_18002C920(hObject);
  return v14;
}
