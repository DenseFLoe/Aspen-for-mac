__int64 __fastcall sub_1801047D0(__int64 a1, const char **a2, const char *a3, _BYTE *a4, int a5)
{
  const char **v7; // rbx
  int v9; // esi
  CHAR *v10; // rbx
  const char *v11; // rax
  unsigned int v13; // edi

  v7 = a2;
  v9 = 1;
  if ( a2 != nullptr )
  {
    v11 = *a2;
    if ( *a2 == nullptr )
      return 4294967294LL;
    while ( strncmp(v11, aPath_2, 5u) != 0 )
    {
      v11 = v7[1];
      ++v7;
      if ( v11 == nullptr )
        return 4294967294LL;
    }
    v10 = (CHAR *)(*v7 + 5);
  }
  else
  {
    v9 = 0;
    v10 = sub_180027CF0(aPath_1);
  }
  if ( v10 == nullptr )
    return 4294967294LL;
  v13 = sub_180104600(a1, v10, a3, a4, a5);
  if ( v9 == 0 )
    free(v10);
  return v13;
}
