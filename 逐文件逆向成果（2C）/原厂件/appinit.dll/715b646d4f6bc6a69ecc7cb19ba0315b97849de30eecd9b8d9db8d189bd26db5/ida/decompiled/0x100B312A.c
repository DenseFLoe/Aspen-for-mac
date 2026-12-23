BOOL __cdecl sub_100B312A(void *Buf1, void *Buf2, int Size)
{
  if ( Buf1 == nullptr || Buf2 == nullptr || Size < 0 )
    return false;
  if ( Size != 0 )
    return memcmp(Buf1, Buf2, Size) == 0;
  return true;
}
