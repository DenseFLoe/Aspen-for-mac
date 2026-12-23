_WORD *__cdecl sub_102445D0(const char *a1, char a2)
{
  char *v2; // eax
  char *v3; // esi
  _WORD *v4; // edi

  if ( a2 == 0 )
    return sub_10239010((int)a1, strlen(a1) + 1);
  v2 = sub_10244460((int)a1);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  v4 = sub_10239010((int)v2, strlen(v2) + 1);
  memset(v3, 0, strlen(v3));
  free(v3);
  return v4;
}
