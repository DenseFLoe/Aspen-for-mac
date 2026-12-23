int __cdecl configthreadlocale(int Flag)
{
  __int64 v2; // rax
  int v3; // r8d
  int v4; // ecx
  unsigned int v6; // r8d

  v2 = getptd();
  v3 = *(_DWORD *)(v2 + 200);
  v4 = -((v3 & 2) != 0);
  if ( Flag == -1 )
  {
    dword_1804D7BF8 = -1;
  }
  else if ( Flag != 0 )
  {
    if ( Flag == 1 )
    {
      v6 = v3 | 2;
    }
    else
    {
      if ( Flag != 2 )
      {
        *errno() = 22;
        invalid_parameter_noinfo();
        return -1;
      }
      v6 = v3 & 0xFFFFFFFD;
    }
    *(_DWORD *)(v2 + 200) = v6;
  }
  return v4 + 2;
}
