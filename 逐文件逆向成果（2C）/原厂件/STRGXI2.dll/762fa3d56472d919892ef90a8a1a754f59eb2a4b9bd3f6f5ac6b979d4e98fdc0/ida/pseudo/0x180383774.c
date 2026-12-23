void *__fastcall recalloc_crt(void *Block, size_t Count, size_t Size)
{
  DWORD v3; // ebx
  void *v7; // rdi

  v3 = 0;
  do
  {
    v7 = recalloc(Block, Count, Size);
    if ( v7 != nullptr || Size == 0 || dword_18054FE18 == 0 )
      break;
    Sleep(v3);
    v3 += 1000;
    if ( v3 > dword_18054FE18 )
      v3 = 0xFFFFFFFF;
  }
  while ( v3 != -1 );
  return v7;
}
