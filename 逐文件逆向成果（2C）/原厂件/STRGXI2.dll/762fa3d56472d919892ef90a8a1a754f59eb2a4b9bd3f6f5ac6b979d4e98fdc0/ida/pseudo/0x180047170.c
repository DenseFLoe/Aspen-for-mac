__int64 __fastcall sub_180047170(const char *a1, const char *a2, unsigned int a3, char a4, int a5)
{
  __int64 result; // rax
  unsigned int v10; // ebp
  _BYTE *v11; // rdx
  char v12; // cl
  _BYTE *v13; // rcx
  char v14; // al
  __time64_t v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // kr00_8
  _DWORD v19[2]; // [rsp+40h] [rbp-908h] BYREF
  _BYTE v20[64]; // [rsp+48h] [rbp-900h] BYREF
  _BYTE v21[84]; // [rsp+88h] [rbp-8C0h] BYREF
  char v22[1048]; // [rsp+DCh] [rbp-86Ch] BYREF
  int v23; // [rsp+4F4h] [rbp-454h]
  int v24; // [rsp+4F8h] [rbp-450h]
  char Buffer[1040]; // [rsp+500h] [rbp-448h] BYREF

  result = sub_180046D00((__int64)v19);
  if ( (_DWORD)result != 0 )
    return result;
  if ( qword_1804FA5C8 == 0 )
    qword_1804FA5C8 = j__time64(nullptr);
  if ( a1 == nullptr )
  {
    if ( a2 == nullptr )
    {
      if ( (unsigned int)sub_180048520(v19) == 0 )
        return sub_180079D40(v22, 1040);
      return 3355447311LL;
    }
    return 0;
  }
  if ( a2 == nullptr )
    return 0;
  sprintf(Buffer, "%d%s%s", a3, a1, a2);
  v10 = sub_18002C4E0(Buffer, a3);
  v11 = (_BYTE *)(v20 - a1);
  do
  {
    v12 = *a1++;
    a1[(_QWORD)v11 - 1] = v12;
  }
  while ( v12 != 0 );
  v13 = (_BYTE *)(v21 - a2);
  do
  {
    v14 = *a2++;
    a2[(_QWORD)v13 - 1] = v14;
  }
  while ( v14 != 0 );
  v19[0] = v10;
  v19[1] = a3;
  v23 = 2073600 * a5;
  v24 = 3 * a5;
  v15 = j__time64(nullptr);
  v16 = v15;
  if ( v15 < 0 )
    return 4294967294LL;
  if ( (a4 & 1) != 0 )
  {
    v17 = sub_18007CBD0(v10);
    if ( v17 != 0 )
    {
      if ( v17 != -2 )
        return 3355447311LL;
      qword_1804FA5C8 = v16;
      result = sub_18007BD60(v19);
      if ( (_DWORD)result == 0 )
        return 3355447311LL;
      return result;
    }
    v18 = (int)(v16 - sub_18004B300());
    if ( (int)((HIDWORD(v18) ^ v18) - HIDWORD(v18)) > 120 )
    {
      qword_1804FA5C8 = v16;
      result = sub_18007BD60(v19);
      if ( (_DWORD)result != 0 )
        return result;
    }
    return 0;
  }
  if ( (a4 & 8) != 0 )
  {
    qword_1804FA5C8 = v15;
    return sub_18007BD60(v19);
  }
  if ( (a4 & 2) == 0 )
    return 0;
  result = sub_18007A2E0(v10, a5, v15, v15, 0, a4 & 4, 0, 0);
  if ( (_DWORD)result == 0 )
  {
    qword_1804FA5C8 = v16;
    result = sub_18007BD60(v19);
    if ( (_DWORD)result == 0 )
      return (unsigned int)sub_18007CBD0(v10) != 0 ? 0xC800100F : 0;
  }
  return result;
}
