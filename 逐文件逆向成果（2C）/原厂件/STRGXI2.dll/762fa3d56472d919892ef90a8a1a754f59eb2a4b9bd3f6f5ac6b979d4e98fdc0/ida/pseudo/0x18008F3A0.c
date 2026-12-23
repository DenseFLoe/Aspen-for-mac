__int64 __fastcall sub_18008F3A0(int *a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // esi
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v7 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v8 = v7;
  if ( v7 == 0 )
    return 9;
  if ( a3 == 0 || a2 == 0 )
  {
    v10 = v7;
    goto LABEL_21;
  }
  v9 = -1;
  do
    ++v9;
  while ( *(_BYTE *)(a3 + v9) != 0 );
  if ( v9 > 0x3C )
  {
    sub_180081F10(v8, (__int64)&off_1804ABC30, 16, 2);
    return 16;
  }
  if ( (unsigned int)sub_180106B50(a3) == 0 )
  {
    v10 = v8;
    if ( a1[264] == 0 )
      goto LABEL_21;
    v11 = sub_180106360(v8, (__int64)&v15);
    v12 = v11;
    if ( v11 != 0 )
    {
      sub_180081F10(v8, (__int64)&off_1804ABC30, v11, 2);
      return v12;
    }
    v13 = sub_1801064E0(v8);
    v14 = v13;
    if ( v13 != 0 )
    {
      sub_180081F10(v8, (__int64)&off_1804ABC30, v13, 2);
      return v14;
    }
    if ( (unsigned int)sub_1800D0D80(v8, 0, *(_QWORD *)(v15 + 96)) == 0 )
    {
      --*(_DWORD *)(v15 + 116);
      return 0;
    }
  }
  v10 = v8;
LABEL_21:
  sub_180081F10(v10, (__int64)&off_1804ABC30, 11, 2);
  return 11;
}
