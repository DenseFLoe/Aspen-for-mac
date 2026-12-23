__int64 __cdecl sub_1006490E(int a1)
{
  __int64 v2; // rax

  if ( (unsigned int)a1 > 0x40 )
    return 0;
  if ( a1 >= 63 )
    return 0x7FFFFFFFFFFFFFFFLL;
  HIDWORD(v2) = 0;
  if ( (unsigned int)a1 >= 0x20 )
    HIDWORD(v2) = 1 << a1;
  LODWORD(v2) = HIDWORD(v2) ^ (1 << a1);
  return v2 - 1;
}
