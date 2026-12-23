__int64 __fastcall sub_1801B3D60(unsigned int a1, const char *a2, unsigned int a3, void **a4, int a5, __int64 a6)
{
  FILE *v6; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int16 v14; // ax
  int v15; // eax
  unsigned int v16; // r15d
  unsigned int v17; // esi
  char ArgList; // [rsp+20h] [rbp-40h]
  char ArgLista; // [rsp+20h] [rbp-40h]
  char ArgListb; // [rsp+20h] [rbp-40h]
  void *Block; // [rsp+30h] [rbp-30h] BYREF
  void **v22; // [rsp+38h] [rbp-28h]
  _DWORD v23[2]; // [rsp+40h] [rbp-20h] BYREF

  v6 = nullptr;
  v23[0] = 114;
  v22 = a4;
  *a4 = nullptr;
  LOBYTE(v23[1]) = 0;
  if ( a1 > 0x64 )
    return 9;
  v10 = (__int64)(int)a1 << 6;
  v11 = sub_1801F7870((char *)&unk_180576120 + v10);
  v12 = v11;
  if ( v11 == 0 )
    return 9;
  if ( a2 == nullptr || a3 > 2 )
  {
    sub_1801EBB00(v11, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
  if ( a3 == 0 )
  {
    v14 = word_1804DBBB4;
    goto LABEL_11;
  }
  if ( a3 != 1 )
  {
    v14 = word_1804DBBBC;
LABEL_11:
    LOWORD(v23[0]) = v14;
    goto LABEL_12;
  }
  strcpy((char *)v23, "r+");
LABEL_12:
  v15 = sub_1801F7890(v12, (__int64)&Block);
  v16 = v15;
  if ( v15 != 0 )
  {
    sub_1801EBB00(v12, (int)&off_1804E4690, v15, 2, ArgLista);
    return v16;
  }
  *(_DWORD *)Block = a1;
  strncpy((char *)Block + 16, a2, 0x40Fu);
  *((_BYTE *)Block + 1055) = 0;
  *((_DWORD *)Block + 265) = a5;
  *((_QWORD *)Block + 135) = a6;
  *((_DWORD *)Block + 264) = a3;
  if ( *(_DWORD *)((char *)&unk_180576120 + v10 + 20) != 1 )
  {
    v6 = sub_1801493D0(a2, (LPCCH)v23);
    if ( v6 == nullptr )
    {
      sub_1801B0B10(v12, 0, (_QWORD *)Block + 133);
      free(Block);
      sub_1801EBB00(v12, (int)&off_1804E4690, 2, 2, ArgLista);
      return 2;
    }
    *((_QWORD *)Block + 1) = v6;
  }
  v17 = sub_1801F79C0(v12, *((_QWORD *)Block + 1), *(_DWORD *)((char *)&unk_180576120 + v10 + 20), (_DWORD)Block, a5);
  if ( v17 != 0 )
  {
    if ( Block != nullptr )
    {
      sub_1801B0B10(v12, 0, (_QWORD *)Block + 133);
      free(Block);
      Block = nullptr;
    }
    sub_1801EBB00(v12, (int)&off_1804E4690, v17, 2, ArgListb);
    if ( v6 != nullptr )
      fclose(v6);
    return v17;
  }
  else
  {
    *v22 = Block;
    return 0;
  }
}
