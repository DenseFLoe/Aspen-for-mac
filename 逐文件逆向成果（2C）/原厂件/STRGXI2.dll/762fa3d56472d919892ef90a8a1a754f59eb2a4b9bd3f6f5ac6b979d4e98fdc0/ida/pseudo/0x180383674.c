void *__fastcall malloc_crt(size_t Size)
{
  int v1; // esi
  DWORD v2; // ebx
  void *v4; // rdi

  v1 = dword_18054FE18;
  v2 = 0;
  do
  {
    v4 = malloc(Size);
    if ( v4 != nullptr || v1 == 0 )
      break;
    Sleep(v2);
    v1 = dword_18054FE18;
    v2 += 1000;
    if ( v2 > dword_18054FE18 )
      v2 = 0xFFFFFFFF;
  }
  while ( v2 != -1 );
  return v4;
}
