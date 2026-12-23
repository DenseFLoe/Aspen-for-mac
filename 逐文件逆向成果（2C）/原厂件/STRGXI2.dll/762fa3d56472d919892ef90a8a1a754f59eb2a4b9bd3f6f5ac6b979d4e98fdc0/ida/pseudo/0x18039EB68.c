void __fastcall und_memcpy(char *a1, const char *a2, __int64 i)
{
  __int64 v3; // rdx

  if ( (_DWORD)i != 0 )
  {
    v3 = a2 - a1;
    for ( i = (unsigned int)i; i != 0; --i )
    {
      *a1 = a1[v3];
      ++a1;
    }
  }
}
