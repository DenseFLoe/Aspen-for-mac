int __cdecl sub_10154C70(unsigned int a1)
{
  int result; // eax

  result = a1;
  if ( a1 <= 0x7F && (word_10381D50[a1] & 2) != 0 )
    return a1 ^ 0x20;
  return result;
}
