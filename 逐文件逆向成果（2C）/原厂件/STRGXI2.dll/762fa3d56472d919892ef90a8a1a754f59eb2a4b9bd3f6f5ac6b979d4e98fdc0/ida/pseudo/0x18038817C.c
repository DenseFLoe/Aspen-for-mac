__int64 __fastcall _unDNameHelper(char *a1, char *a2, int a3, __int16 a4)
{
  __int16 v4; // ax

  v4 = a4;
  if ( a4 == 0 )
    v4 = 10240;
  return _unDName(a1, a2, a3, (__int64)free, v4);
}
