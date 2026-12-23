// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1012(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // rax

  v3 = 0xCBF29CE484222325uLL;
  v4 = 0;
  v5 = 2 * ((a3 - a2) >> 1);
  if ( v5 != 0 )
  {
    do
    {
      v6 = *(unsigned __int8 *)(v4 + a2);
      ++v4;
      v3 = 0x100000001B3LL * (v6 ^ v3);
    }
    while ( v4 < v5 );
  }
  return (unsigned int)v3 ^ HIDWORD(v3);
}
