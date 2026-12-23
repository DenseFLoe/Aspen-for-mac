__int64 __fastcall sub_1801B75F0(char *a1, char *a2, unsigned int a3, char a4, int a5)
{
  char *v9; // r9
  char *v10; // r8
  char *v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  unsigned int v14; // esi
  _BYTE *v15; // rax
  char v16; // cl
  _BYTE *v17; // rcx
  char v18; // al
  __time64_t v19; // rbx
  int v20; // eax
  int v21[4]; // [rsp+40h] [rbp-938h] BYREF
  _DWORD v22[2]; // [rsp+50h] [rbp-928h] BYREF
  _BYTE v23[64]; // [rsp+58h] [rbp-920h] BYREF
  _BYTE v24[84]; // [rsp+98h] [rbp-8E0h] BYREF
  char v25[1048]; // [rsp+ECh] [rbp-88Ch] BYREF
  int v26; // [rsp+504h] [rbp-474h]
  int v27; // [rsp+508h] [rbp-470h]
  char v28[16]; // [rsp+510h] [rbp-468h] BYREF
  char Buffer[1040]; // [rsp+520h] [rbp-458h] BYREF

  v21[0] = 0;
  sub_1801B6C80((__int64)v22);
  if ( a1 == nullptr )
  {
    if ( a2 != nullptr )
      goto LABEL_8;
    v9 = aT_0;
    v10 = a00_15;
    v11 = aDummy_43;
    v12 = 0;
    goto LABEL_7;
  }
  if ( a2 != nullptr )
  {
    v21[0] = 6;
    if ( (unsigned int)sub_1801BD090(a3, (_DWORD)a1, (_DWORD)a2, (unsigned int)aT_1, (__int64)v28, (__int64)v21) == 863 )
    {
      v9 = aT_2;
      v10 = a2;
      v11 = a1;
      v12 = a3;
LABEL_7:
      sub_1801BCD70(v12, v11, v10, v9);
    }
  }
LABEL_8:
  if ( qword_180559D20 == 0 )
    qword_180559D20 = j__time64_1(nullptr);
  if ( a1 == nullptr )
  {
    if ( a2 != nullptr )
      return 0;
    if ( (unsigned int)sub_1801B7A00(v22) == 0 )
    {
      sub_1801917C0(v25);
      return 0;
    }
    return 3355447311LL;
  }
  if ( a2 == nullptr )
    return 0;
  sprintf(Buffer, "%d%s%s", a3, a1, a2);
  v14 = sub_180194CF0(Buffer, a3);
  v15 = (_BYTE *)(v23 - a1);
  do
  {
    v16 = *a1++;
    a1[(_QWORD)v15 - 1] = v16;
  }
  while ( v16 != 0 );
  v17 = (_BYTE *)(v24 - a2);
  do
  {
    v18 = *a2++;
    a2[(_QWORD)v17 - 1] = v18;
  }
  while ( v18 != 0 );
  v22[0] = v14;
  v22[1] = a3;
  v26 = 2073600 * a5;
  v27 = 3 * a5;
  v19 = j__time64_1(nullptr);
  if ( v19 < 0 )
    return 4294967294LL;
  if ( (a4 & 1) != 0 )
  {
    v20 = sub_180193B80(v14);
    if ( v20 != 0 )
    {
      if ( v20 != -2 )
        return 3355447311LL;
      qword_180559D20 = v19;
      result = sub_180192230();
      if ( (_DWORD)result == 0 )
        return 3355447311LL;
    }
    else
    {
      if ( (int)abs32(v19 - sub_1801BB810()) <= 120 )
        return 0;
      qword_180559D20 = v19;
      result = sub_180192230();
      if ( (_DWORD)result == 0 )
        return 0;
    }
  }
  else
  {
    if ( (a4 & 8) != 0 )
    {
      if ( (unsigned int)sub_180193B80(v14) == 0 )
      {
        qword_180559D20 = v19;
        sub_180192230();
        return 0;
      }
      return 3355447311LL;
    }
    if ( (a4 & 2) == 0 )
      return 0;
    result = sub_180190B70(v14, a5, v19, v19, 0, a4 & 4, 0, false);
    if ( (_DWORD)result == 0 )
    {
      qword_180559D20 = v19;
      result = sub_180192230();
      if ( (_DWORD)result == 0 )
        return (unsigned int)sub_180193B80(v14) != 0 ? 0xC800100F : 0;
    }
  }
  return result;
}
