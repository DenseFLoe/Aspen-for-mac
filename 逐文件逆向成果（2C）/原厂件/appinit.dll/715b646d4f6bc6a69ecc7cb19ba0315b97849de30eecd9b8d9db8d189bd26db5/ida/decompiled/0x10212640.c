unsigned int __cdecl sub_10212640(int a1, unsigned int a2, unsigned int a3, char *Buf2, size_t Size)
{
  char *i; // eax
  char *Buf1; // [esp+8h] [ebp-4h]

  if ( Size > a2 || a3 > a2 - Size )
    return -1;
  if ( Size == 0 )
    return a3;
  for ( i = (char *)memchr((const void *)(a3 + a1), *Buf2, a2 - Size + 1 - a3);
        ;
        i = (char *)memchr(Buf1 + 1, *Buf2, a1 + a2 - Size - (_DWORD)Buf1) )
  {
    Buf1 = i;
    if ( i == nullptr )
      return -1;
    if ( memcmp(i, Buf2, Size) == 0 )
      break;
  }
  return (unsigned int)&Buf1[-a1];
}
