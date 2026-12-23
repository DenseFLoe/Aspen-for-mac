void __fastcall freefls(_QWORD *Block)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _DWORD *v11; // rdi

  if ( Block != nullptr )
  {
    v2 = (void *)Block[7];
    if ( v2 != nullptr )
      free(v2);
    v3 = (void *)Block[9];
    if ( v3 != nullptr )
      free(v3);
    v4 = (void *)Block[11];
    if ( v4 != nullptr )
      free(v4);
    v5 = (void *)Block[13];
    if ( v5 != nullptr )
      free(v5);
    v6 = (void *)Block[14];
    if ( v6 != nullptr )
      free(v6);
    v7 = (void *)Block[15];
    if ( v7 != nullptr )
      free(v7);
    v8 = (void *)Block[16];
    if ( v8 != nullptr )
      free(v8);
    v9 = (void *)Block[20];
    if ( v9 != &unk_1803FF880 )
      free(v9);
    lock(13);
    v10 = (void *)Block[23];
    if ( v10 != nullptr && _InterlockedDecrement((volatile signed __int32 *)v10) == 0 && v10 != &unk_1804D7490 )
      free(v10);
    unlock(13);
    lock(12);
    v11 = (_DWORD *)Block[24];
    if ( v11 != nullptr )
    {
      _removelocaleref(Block[24]);
      if ( v11 != (_DWORD *)off_1804D7A80 && v11 != (_DWORD *)&unk_1804D7A90 && *v11 == 0 )
        _freetlocinfo(v11);
    }
    unlock(12);
    free(Block);
  }
}
