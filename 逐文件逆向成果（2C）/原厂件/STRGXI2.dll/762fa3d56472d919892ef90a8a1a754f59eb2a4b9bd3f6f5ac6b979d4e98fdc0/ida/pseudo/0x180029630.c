_QWORD *__fastcall sub_180029630(_QWORD *Block, char a2)
{
  __int64 v4; // rcx
  void *v5; // rcx

  *Block = &off_1803E2078;
  v4 = Block[2];
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (void *)Block[3];
  if ( v5 != nullptr )
    LocalFree(v5);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
