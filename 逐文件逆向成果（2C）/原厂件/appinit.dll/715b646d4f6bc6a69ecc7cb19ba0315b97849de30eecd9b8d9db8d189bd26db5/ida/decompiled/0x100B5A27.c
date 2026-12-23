int __cdecl sub_100B5A27(const char **a1, void *Src)
{
  int v2; // eax
  int v3; // esi
  void *Block; // [esp+8h] [ebp-84h] BYREF
  int v6; // [esp+Ch] [ebp-80h] BYREF
  _DWORD v7[16]; // [esp+10h] [ebp-7Ch] BYREF
  char v8; // [esp+50h] [ebp-3Ch] BYREF
  _BYTE v9[40]; // [esp+64h] [ebp-28h] BYREF

  v6 = 0;
  Block = nullptr;
  if ( a1 == nullptr || Src == nullptr )
    return 3501;
  v2 = sub_100B53D0(1, a1, *(_DWORD *)(*(_DWORD *)Src + 4), v9, &Block, (size_t *)&v6);
  v3 = v2;
  if ( v2 == 0 || v2 == 3502 )
  {
    memset(&byte_1053A070, 0, 0x200u);
    memset(v7, 0, sizeof(v7));
    sub_100149D8(2, off_1040A90C, 1297, "Executed for persistence type %d", *(_DWORD *)(*(_DWORD *)Src + 4));
    memmove(v7, Src, 0x40u);
    v7[5] = &v8;
    v7[2] = 20;
    v3 = sub_100B503F((int)a1, (int)v7);
    if ( v3 == 0 )
      v3 = sub_100B593F(*(_DWORD *)(*(_DWORD *)Src + 4));
  }
  if ( Block != nullptr )
    free(Block);
  if ( v3 != 0 && byte_1053A070 != 0 )
    sub_100149D8(2, off_1040A90C, 1315, &byte_1053A070);
  return sub_100B4FBD(v3);
}
