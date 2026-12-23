__int64 __fastcall sub_180069AE0(_BYTE *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  unsigned int v4; // ebx
  void *v5; // rbp
  _DWORD *v6; // rcx
  int v8; // edx
  bool v9; // cc
  void *Block[2]; // [rsp+40h] [rbp-1688h] BYREF
  void *v11[64]; // [rsp+50h] [rbp-1678h] BYREF
  _BYTE v12[5200]; // [rsp+250h] [rbp-1478h] BYREF

  v2 = -1;
  Block[0] = nullptr;
  v3 = 0;
  do
    ++v2;
  while ( a1[v2] != 0 );
  v4 = v2 + 1;
  v5 = sub_180025470(v4);
  if ( v5 == nullptr )
    return 0xFFFFFFFFLL;
  sub_18002F740(v12, a1, 5200);
  if ( (unsigned int)sub_180030FA0(v11) != 0 )
  {
LABEL_8:
    free(v5);
    return 0xFFFFFFFFLL;
  }
  sub_1800B49E0(dword_18049C17C, (_DWORD)a1, (_DWORD)v5, v4, (__int64)Block);
  sub_18002F740(a1, v12, 5200);
  v6 = Block[0];
  if ( Block[0] == nullptr )
  {
    if ( (unsigned int)sub_18009ABF0(dword_18049C17C, (_DWORD)a1, (_DWORD)v5, v4, (__int64)Block, (__int64)v11[0], 0, 0) != 0 )
    {
      sub_180031790(v11);
      sub_18002F740(a1, v12, 5200);
      goto LABEL_8;
    }
    sub_18002F740(a1, v12, 5200);
    v6 = Block[0];
  }
  v8 = v6[1191];
  v9 = v8 <= 6;
  if ( v8 == 6 )
  {
    if ( v6[1177] != 1 && (unsigned int)(v6[2] - 2) <= 1 )
      v3 = 1;
    v9 = true;
  }
  if ( !v9 && v6[1184] != 0 )
    v3 = 1;
  sub_180031790(v11);
  if ( Block[0] != nullptr )
  {
    free(Block[0]);
    Block[0] = nullptr;
  }
  free(v5);
  return v3;
}
