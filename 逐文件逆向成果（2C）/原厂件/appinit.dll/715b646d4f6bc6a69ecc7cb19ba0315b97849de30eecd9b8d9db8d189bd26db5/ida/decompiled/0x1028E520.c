int sub_1028E520()
{
  void *v0; // esi
  int (__stdcall *v1)(void *, void *, int); // eax
  int v2; // eax
  int v3; // ebx
  void *v4; // edi
  int (__stdcall *v6)(void *, void *, int); // [esp+0h] [ebp-4h]

  if ( lpFileName != nullptr )
    free((void *)lpFileName);
  lpFileName = nullptr;
  if ( sub_102601D0() )
  {
    v0 = (void *)sub_1025FB30();
    v1 = (int (__stdcall *)(void *, void *, int))sub_102726F0();
    v6 = v1;
    if ( v1 == nullptr )
      return 0;
    v2 = v1(v0, nullptr, 0);
    if ( v2 == 0 )
    {
LABEL_9:
      sub_1027C240(v0, 0);
      return 0;
    }
    v3 = v2 + 1;
    v4 = malloc(2 * (v2 + 1));
    if ( v4 == nullptr )
      return 0;
    memset(v4, 0, 2 * v3);
    if ( v6(v0, v4, v3) == 0 )
    {
      free(v4);
      goto LABEL_9;
    }
    lpFileName = (LPCWSTR)v4;
    sub_1027C240(v0, 0);
  }
  return 1;
}
