__int64 __fastcall sub_18008E220(unsigned int a1, const char *a2, unsigned int a3, void **a4, int a5, __int64 a6)
{
  FILE *v6; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int16 v14; // ax
  int v15; // eax
  unsigned int v16; // r15d
  unsigned int v17; // esi
  void *Block; // [rsp+30h] [rbp-30h] BYREF
  void **v19; // [rsp+38h] [rbp-28h]
  _DWORD v20[2]; // [rsp+40h] [rbp-20h] BYREF

  v6 = nullptr;
  v20[0] = 114;
  v19 = a4;
  *a4 = nullptr;
  LOBYTE(v20[1]) = 0;
  if ( a1 > 0x64 )
    return 9;
  v10 = (__int64)(int)a1 << 6;
  v11 = sub_180105590((char *)&unk_180569220 + v10);
  v12 = v11;
  if ( v11 == 0 )
    return 9;
  if ( a2 == nullptr || a3 > 2 )
  {
    sub_180081F10(v11, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  if ( a3 == 0 )
  {
    v14 = word_1804A168C;
    goto LABEL_11;
  }
  if ( a3 != 1 )
  {
    v14 = word_1804A1694;
LABEL_11:
    LOWORD(v20[0]) = v14;
    goto LABEL_12;
  }
  strcpy((char *)v20, "r+");
LABEL_12:
  v15 = sub_1801055B0(v12, (__int64)&Block);
  v16 = v15;
  if ( v15 != 0 )
  {
    sub_180081F10(v12, (__int64)&off_1804ABC30, v15, 2);
    return v16;
  }
  *(_DWORD *)Block = a1;
  strncpy((char *)Block + 16, a2, 0x40Fu);
  *((_BYTE *)Block + 1055) = 0;
  *((_DWORD *)Block + 265) = a5;
  *((_QWORD *)Block + 135) = a6;
  *((_DWORD *)Block + 264) = a3;
  if ( *(_DWORD *)((char *)&unk_180569220 + v10 + 20) != 1 )
  {
    v6 = sub_180031CA0(a2, (LPCCH)v20);
    if ( v6 == nullptr )
    {
      sub_1800D0CE0(v12);
      free(Block);
      sub_180081F10(v12, (__int64)&off_1804ABC30, 2, 2);
      return 2;
    }
    *((_QWORD *)Block + 1) = v6;
  }
  v17 = sub_1801056E0(v12, *((_QWORD *)Block + 1), *(_DWORD *)((char *)&unk_180569220 + v10 + 20), (_DWORD)Block, a5);
  if ( v17 != 0 )
  {
    if ( Block != nullptr )
    {
      sub_1800D0CE0(v12);
      free(Block);
      Block = nullptr;
    }
    sub_180081F10(v12, (__int64)&off_1804ABC30, v17, 2);
    if ( v6 != nullptr )
      fclose(v6);
    return v17;
  }
  else
  {
    *v19 = Block;
    return 0;
  }
}
