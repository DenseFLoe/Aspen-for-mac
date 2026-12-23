__int64 __fastcall und_strlen(const char *a1)
{
  __int64 result; // rax

  for ( result = 0; *a1 != 0; result = (unsigned int)(result + 1) )
    ++a1;
  return result;
}
