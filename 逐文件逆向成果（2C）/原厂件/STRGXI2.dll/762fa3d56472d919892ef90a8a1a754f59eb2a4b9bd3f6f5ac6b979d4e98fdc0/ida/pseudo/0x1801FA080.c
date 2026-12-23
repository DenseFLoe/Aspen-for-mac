__int64 __fastcall sub_1801FA080(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  void *Block; // [rsp+70h] [rbp+8h] BYREF
  void *v8; // [rsp+80h] [rbp+18h] BYREF
  void *v9; // [rsp+88h] [rbp+20h] BYREF

  Block = nullptr;
  v8 = nullptr;
  v9 = nullptr;
  v6 = nullptr;
  if ( a1 == 0 || a2 == nullptr )
    return 3501;
  v4 = sub_180207390(a1, 1, 1, *((_QWORD *)&unk_1804DE780 + *(unsigned int *)(a1 + 4) + 30), &Block);
  if ( v4 != 0
    || (v4 = sub_180207390(a1, 1, 0, *((_QWORD *)&unk_1804DE780 + *(unsigned int *)(a1 + 4) + 42), &v8)) != 0
    || (v4 = sub_180207390(a1, 0, 1, *((_QWORD *)&unk_1804DE780 + *(unsigned int *)(a1 + 4) + 54), &v9)) != 0
    || (v4 = sub_180207390(a1, 0, 0, *((_QWORD *)&unk_1804DE780 + *(unsigned int *)(a1 + 4) + 66), &v6)) != 0 )
  {
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    if ( v8 != nullptr )
    {
      free(v8);
      v8 = nullptr;
    }
    if ( v9 != nullptr )
    {
      free(v9);
      v9 = nullptr;
    }
    if ( v6 != nullptr )
      free(v6);
    return v4;
  }
  else
  {
    sub_1801F9ED0((__int64)a2);
    a2[1] = Block;
    a2[2] = v8;
    a2[3] = v9;
    a2[4] = v6;
    return 0;
  }
}
