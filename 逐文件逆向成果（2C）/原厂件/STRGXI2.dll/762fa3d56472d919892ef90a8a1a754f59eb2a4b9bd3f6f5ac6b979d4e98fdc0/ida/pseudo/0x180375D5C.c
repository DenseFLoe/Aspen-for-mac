__int64 __fastcall _DllXcptFilter(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  if ( a2 == 1 )
    CRT_INIT(a1, 0, a3);
  return _CppXcptFilter(a4, a5);
}
