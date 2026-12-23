__int64 __fastcall sub_180139CA0(const char **a1, _OWORD *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  int v10; // [rsp+30h] [rbp-C8h] BYREF
  void *Block; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-A8h]
  char *v14; // [rsp+58h] [rbp-A0h]
  __int128 v15; // [rsp+60h] [rbp-98h]
  __int128 v16; // [rsp+70h] [rbp-88h]
  __int128 v17; // [rsp+80h] [rbp-78h]
  __int128 v18; // [rsp+90h] [rbp-68h]
  int v19[10]; // [rsp+A0h] [rbp-58h] BYREF
  char v20; // [rsp+C8h] [rbp-30h] BYREF

  v10 = 0;
  Block = nullptr;
  if ( a1 == nullptr || a2 == nullptr )
    return 3501;
  v4 = sub_1801397B0(1, a1, *(_DWORD *)(*(_QWORD *)a2 + 4LL), v19, &Block, &v10);
  v5 = v4;
  if ( v4 == 0 || v4 == 3502 )
  {
    memset(&byte_180539DF0, 0, 0x200u);
    sub_180025630(2u, off_1804B1490, 1287, "Executed for persistence type %d", *(_DWORD *)(*(_QWORD *)a2 + 4LL));
    v6 = a2[1];
    v12 = *a2;
    v13 = v6;
    v14 = &v20;
    HIDWORD(v12) = 20;
    v7 = a2[3];
    v15 = a2[2];
    v16 = v7;
    v8 = a2[5];
    v17 = a2[4];
    v18 = v8;
    v5 = sub_180137380((__int64)a1, (size_t)&v12);
    if ( v5 == 0 )
      v5 = sub_180138F30(*(_DWORD *)(*(_QWORD *)a2 + 4LL));
  }
  if ( Block != nullptr )
    free(Block);
  if ( v5 != 0 && byte_180539DF0 != 0 )
    sub_180025630(4u, off_1804B1490, 1305, &byte_180539DF0);
  return sub_180138B10(v5);
}
