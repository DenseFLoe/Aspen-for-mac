__int64 __fastcall sub_180097330(unsigned int *a1, char *a2, __int64 a3)
{
  __int64 v6; // rbp
  _BYTE *v7; // rdx
  char v8; // cl
  void **v9; // rdi
  int v10; // ebx
  void *v11; // rax
  int v12; // edi
  void **v13; // rbx
  _BYTE *v14; // rdx
  __int64 i; // rbx
  __int64 v17; // rbx
  void *Block[4]; // [rsp+30h] [rbp-468h] BYREF
  _BYTE v19[1040]; // [rsp+50h] [rbp-448h] BYREF

  v6 = sub_1800959D0(*a1);
  if ( a2 == nullptr )
    return 805;
  v7 = (_BYTE *)(v19 - a2);
  do
  {
    v8 = *a2++;
    a2[(_QWORD)v7 - 1] = v8;
  }
  while ( v8 != 0 );
  v9 = Block;
  v10 = 0;
  while ( 1 )
  {
    v11 = sub_180025470(0x410u);
    *v9 = v11;
    if ( v11 == nullptr )
      break;
    memset(v11, 0, 0x410u);
    ++v10;
    ++v9;
    if ( v10 >= 3 )
    {
      v12 = 0;
      sub_180095F80((int *)a1, (__int64 *)Block);
      v13 = Block;
      do
      {
        v14 = *v13;
        if ( *v13 == nullptr || *v14 == 0 )
          break;
        if ( (unsigned int)sub_180096C50(a1, (__int64)v14, (int)v19, a3) != 0 )
          sub_180081F10(v6, (__int64)&off_1804AAC00, 816, 1, *v13);
        ++v12;
        ++v13;
      }
      while ( v12 < 3 );
      for ( i = 0; i < 3; ++i )
      {
        free(Block[i]);
        Block[i] = nullptr;
      }
      return 0;
    }
  }
  v17 = v10 - 1;
  if ( (int)v17 >= 0 )
  {
    do
    {
      free(Block[v17--]);
      Block[v17 + 1] = nullptr;
    }
    while ( v17 >= 0 );
  }
  return 818;
}
