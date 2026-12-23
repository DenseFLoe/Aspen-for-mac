void *__fastcall realloc_crt(void *Block, size_t Size)
{
  DWORD v2; // ebx
  void *v5; // rdi

  v2 = 0;
  do
  {
    v5 = realloc(Block, Size);
    if ( v5 != nullptr || Size == 0 || dword_18054FE18 == 0 )
      break;
    Sleep(v2);
    v2 += 1000;
    if ( v2 > dword_18054FE18 )
      v2 = 0xFFFFFFFF;
  }
  while ( v2 != -1 );
  return v5;
}
