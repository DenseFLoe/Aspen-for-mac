__int64 __fastcall sub_1801B4B90(int *a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  void **v15; // rcx
  char ArgList; // [rsp+20h] [rbp-28h]
  void *Block; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v18 = 0;
  if ( a1 == nullptr )
    return 11;
  v7 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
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
  if ( v10 > 0x4C )
  {
    sub_1801EBB00(v8, (int)&off_1804E4690, 18, 2, ArgList);
    return 18;
  }
  do
    ++v9;
  while ( *(_BYTE *)(a3 + v9) != 0 );
  v11 = v8;
  if ( v9 > 0x14 )
  {
    sub_1801EBB00(v8, (int)&off_1804E4690, 20, 2, ArgList);
    return 20;
  }
  if ( a1[264] == 0 )
    goto LABEL_26;
  v12 = sub_1801F8640(v8, (__int64)&v18);
  v13 = v12;
  if ( v12 != 0 )
  {
    sub_1801EBB00(v8, (int)&off_1804E4690, v12, 2, ArgList);
    return v13;
  }
  v14 = sub_1801B0A20(v8, 0, *((_QWORD *)a1 + 133), &Block);
  v11 = v8;
  if ( v14 != 0 )
    goto LABEL_26;
  sub_1801B0E60(v8, 0, *((_QWORD *)Block + 13));
  *((_DWORD *)Block + 31) = 0;
  if ( (unsigned int)sub_1801B0BB0(v8, 0, *((_QWORD *)a1 + 133)) != 0 )
  {
    v11 = v8;
LABEL_26:
    sub_1801EBB00(v11, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
  v15 = (void **)Block;
  --a1[268];
  if ( v15 != nullptr )
  {
    if ( v15[13] != nullptr )
    {
      free(v15[13]);
      v15 = (void **)Block;
    }
    free(v15);
  }
  return 0;
}
