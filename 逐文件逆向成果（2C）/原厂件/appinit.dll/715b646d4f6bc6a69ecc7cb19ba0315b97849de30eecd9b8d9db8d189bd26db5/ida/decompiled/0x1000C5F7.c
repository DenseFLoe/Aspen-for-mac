int __usercall sub_1000C5F7@<eax>(int a1@<edi>)
{
  void *v1; // eax
  char *v2; // eax
  char *v3; // esi
  void *v4; // eax
  const char *v5; // edi
  int v7; // [esp+0h] [ebp-4h] BYREF

  v1 = (void *)sub_1000C6B9(0);
  if ( v1 != nullptr )
    free(v1);
  v2 = (char *)sub_1000C6B9(a1);
  v3 = v2;
  if ( v2 != nullptr && *v2 != 0 )
  {
    v4 = (void *)sub_10017E96(v2, (wchar_t *)asc_102DD8D4, "~", (int)&v7);
    if ( v4 != nullptr )
      free(v4);
  }
  v5 = (const char *)sub_1000D290();
  if ( v5 == nullptr )
  {
    v5 = v3;
    if ( v3 == nullptr )
      return 1;
  }
  if ( strcmp(v5, "NO_NET") != 0 && strcmp(v5, "NO-NET") != 0 && strcmp(v5, "no_net") != 0 && strcmp(v5, "no-net") != 0 )
  {
    if ( v3 != nullptr )
      free(v3);
    return 1;
  }
  if ( v3 != nullptr )
    free(v3);
  return 0;
}
