__int64 __fastcall sub_1801B4EE0(int *a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rax
  int v8; // ebx
  unsigned __int64 v9; // rax
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // esi
  int v13; // eax
  unsigned int v14; // edi
  char ArgList; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v7 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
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
    sub_1801EBB00(v8, (int)&off_1804E4690, 16, 2, ArgList);
    return 16;
  }
  if ( (unsigned int)sub_1801F8E30(a3) == 0 )
  {
    v10 = v8;
    if ( a1[264] == 0 )
      goto LABEL_21;
    v11 = sub_1801F8640(v8, (__int64)&v16);
    v12 = v11;
    if ( v11 != 0 )
    {
      sub_1801EBB00(v8, (int)&off_1804E4690, v11, 2, ArgList);
      return v12;
    }
    v13 = sub_1801F87C0(v8);
    v14 = v13;
    if ( v13 != 0 )
    {
      sub_1801EBB00(v8, (int)&off_1804E4690, v13, 2, ArgList);
      return v14;
    }
    if ( (unsigned int)sub_1801B0BB0(v8, 0, *(_QWORD *)(v16 + 104)) == 0 )
    {
      --*(_DWORD *)(v16 + 124);
      return 0;
    }
  }
  v10 = v8;
LABEL_21:
  sub_1801EBB00(v10, (int)&off_1804E4690, 11, 2, ArgList);
  return 11;
}
