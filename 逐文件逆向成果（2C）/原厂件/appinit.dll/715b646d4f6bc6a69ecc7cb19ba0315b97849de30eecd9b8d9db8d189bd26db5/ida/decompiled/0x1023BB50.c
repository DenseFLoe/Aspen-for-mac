bool __cdecl sub_1023BB50(const char *a1, const char *a2)
{
  char *v2; // ebx
  const char *v3; // eax
  char *v4; // esi
  char *v5; // edi
  int v6; // eax
  size_t RequiredCount; // [esp+4h] [ebp-4h] BYREF
  bool v10; // [esp+13h] [ebp+Bh]

  if ( a1 == nullptr || a2 == nullptr )
    return false;
  v10 = false;
  v2 = (char *)sub_1023A990(a1);
  v3 = sub_1023A990(a2);
  v4 = (char *)v3;
  if ( v2 != nullptr )
  {
    if ( v3 != nullptr )
    {
      RequiredCount = 0;
      getenv_s(&RequiredCount, nullptr, 0, v2);
      if ( RequiredCount != 0 )
      {
        v5 = (char *)calloc(RequiredCount, 1u);
        if ( v5 != nullptr )
        {
          getenv_s(&RequiredCount, v5, RequiredCount, v2);
          v6 = strcmp(v5, v4);
          if ( v6 != 0 )
            v6 = v6 < 0 ? -1 : 1;
          v10 = v6 == 0;
          memset(v5, 0, strlen(v5));
          free(v5);
        }
      }
    }
    memset(v2, 0, strlen(v2));
    free(v2);
  }
  if ( v4 != nullptr )
  {
    memset(v4, 0, strlen(v4));
    free(v4);
  }
  return v10;
}
