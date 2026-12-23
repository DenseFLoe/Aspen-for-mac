int __cdecl sub_1006785E(void *a1, int Size)
{
  if ( a1 == nullptr || Size < 1 )
    return -2;
  memset(a1, 0, Size);
  return 0;
}
