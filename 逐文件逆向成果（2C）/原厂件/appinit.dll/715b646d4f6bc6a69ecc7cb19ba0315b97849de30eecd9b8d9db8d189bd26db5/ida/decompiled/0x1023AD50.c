int __cdecl sub_1023AD50(const char *a1, const char *a2)
{
  char *v2; // edi
  int v4; // esi

  v2 = (char *)sub_1023A990(a2);
  if ( v2 == nullptr )
    return -1;
  v4 = strcmp(a1, v2);
  if ( v4 != 0 )
    v4 = v4 < 0 ? -1 : 1;
  memset(v2, 0, strlen(v2));
  free(v2);
  return v4;
}
