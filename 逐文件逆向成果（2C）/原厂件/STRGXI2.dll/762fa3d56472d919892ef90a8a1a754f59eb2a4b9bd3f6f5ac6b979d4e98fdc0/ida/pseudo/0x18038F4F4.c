__int64 __fastcall whiteout_0(_DWORD *a1, FILE *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx

  do
  {
    ++*a1;
    v4 = unknown_libname_1166(a2);
    v5 = v4;
  }
  while ( v4 != -1 && isspace((unsigned __int8)v4) != 0 );
  return v5;
}
