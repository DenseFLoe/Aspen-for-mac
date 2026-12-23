void *_updatetmbcinfo()
{
  __int64 v0; // rax
  __int64 v1; // rdi
  void *v2; // rbx
  void *Block; // [rsp+30h] [rbp+8h]

  v0 = getptd();
  v1 = v0;
  if ( (dword_1804D7BF8 & *(_DWORD *)(v0 + 200)) != 0 && *(_QWORD *)(v0 + 192) != 0 )
  {
    v2 = *(void **)(v0 + 184);
  }
  else
  {
    lock(13);
    v2 = *(void **)(v1 + 184);
    if ( v2 != off_1804D77B0 )
    {
      if ( v2 != nullptr && _InterlockedDecrement((volatile signed __int32 *)v2) == 0 && v2 != &unk_1804D7490 )
        free(v2);
      *(_QWORD *)(v1 + 184) = off_1804D77B0;
      Block = off_1804D77B0;
      _InterlockedIncrement((volatile signed __int32 *)off_1804D77B0);
      v2 = Block;
    }
    unlock(13);
  }
  if ( v2 == nullptr )
    amsg_exit(0x20u);
  return v2;
}
