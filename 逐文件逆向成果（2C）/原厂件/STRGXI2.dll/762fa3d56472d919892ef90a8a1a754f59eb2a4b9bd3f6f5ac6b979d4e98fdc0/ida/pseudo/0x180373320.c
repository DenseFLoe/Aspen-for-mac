__int64 __fastcall get_errno_from_oserr(int a1)
{
  int v1; // edx
  unsigned int *v2; // r8
  __int64 result; // rax

  v1 = 0;
  v2 = dword_1804D6950;
  do
  {
    if ( a1 == *v2 )
      return dword_1804D6950[2 * v1 + 1];
    ++v1;
    v2 += 2;
  }
  while ( (unsigned __int64)v1 < 0x2D );
  if ( (unsigned int)(a1 - 19) <= 0x11 )
    return 13;
  result = 22;
  if ( (unsigned int)(a1 - 188) <= 0xE )
    return 8;
  return result;
}
