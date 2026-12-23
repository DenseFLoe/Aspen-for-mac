__int64 __fastcall sub_18008F050(int *a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  void **v15; // rcx
  void *Block; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0;
  if ( a1 == nullptr )
    return 11;
  v7 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v8 = v7;
  if ( v7 == 0 )
    return 9;
  if ( a2 == 0 || a3 == 0 )
  {
    v11 = v7;
    goto LABEL_26;
  }
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( *(_BYTE *)(v10 + a2) != 0 );
  if ( v10 > 0x47 )
  {
    sub_180081F10(v8, (__int64)&off_1804ABC30, 18, 2);
    return 18;
  }
  do
    ++v9;
  while ( *(_BYTE *)(a3 + v9) != 0 );
  v11 = v8;
  if ( v9 > 0x14 )
  {
    sub_180081F10(v8, (__int64)&off_1804ABC30, 20, 2);
    return 20;
  }
  if ( a1[264] == 0 )
    goto LABEL_26;
  v12 = sub_180106360(v8, (__int64)&v17);
  v13 = v12;
  if ( v12 != 0 )
  {
    sub_180081F10(v8, (__int64)&off_1804ABC30, v12, 2);
    return v13;
  }
  v14 = sub_1800D0BF0(v8, 0, *((_QWORD *)a1 + 133), &Block);
  v11 = v8;
  if ( v14 != 0 )
    goto LABEL_26;
  sub_1800D1030(v8);
  *((_DWORD *)Block + 29) = 0;
  if ( (unsigned int)sub_1800D0D80(v8, 0, *((_QWORD *)a1 + 133)) != 0 )
  {
    v11 = v8;
LABEL_26:
    sub_180081F10(v11, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  v15 = (void **)Block;
  --a1[268];
  if ( v15 != nullptr )
  {
    if ( v15[12] != nullptr )
    {
      free(v15[12]);
      v15 = (void **)Block;
    }
    free(v15);
  }
  return 0;
}
