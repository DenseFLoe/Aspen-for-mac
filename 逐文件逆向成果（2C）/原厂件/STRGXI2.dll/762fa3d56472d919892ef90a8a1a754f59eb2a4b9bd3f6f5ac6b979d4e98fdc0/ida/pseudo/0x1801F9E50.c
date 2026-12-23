__int64 __fastcall sub_1801F9E50(const char **a1)
{
  __int64 v2; // rbx
  char *v4; // rsi

  if ( a1 != nullptr && *a1 != nullptr )
  {
    v2 = -1;
    while ( (*a1)[++v2] != 0 )
      ;
    v4 = (char *)sub_18019E280((unsigned int)(v2 + 2));
    if ( v4 == nullptr )
      return 3509;
    strncpy(v4, *a1, (int)v2 + 1);
    *a1 = v4;
  }
  return 0;
}
