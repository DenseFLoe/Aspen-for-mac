__int64 __fastcall sub_18001C190(unsigned int a1, const char *a2)
{
  __int64 result; // rax
  const char *v5; // rax
  unsigned int v6; // ebx

  result = sub_1800254D0(1);
  if ( (_DWORD)result == 0 )
  {
    if ( a1 == 1 )
    {
      v5 = aVlsStdout;
    }
    else
    {
      v5 = aVlsNull;
      if ( a1 == 2 )
        v5 = aVlsStderr;
    }
    sub_180025630(2, off_180477B78[0], 152, "(%s , %s )", v5, a2);
    v6 = sub_180025D80(a1, a2);
    if ( dword_1804F2CF0 != 0 )
      v6 = 0xC8001007;
    sub_180025580(1);
    return v6;
  }
  return result;
}
