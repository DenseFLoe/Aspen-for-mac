int __cdecl sub_10014E5B(char *Str, void **a2)
{
  size_t v2; // eax
  char *v3; // eax
  char *v4; // esi
  int v5; // esi
  char *v6; // ebx
  size_t v7; // eax
  void *v8; // eax
  size_t v9; // eax
  _BYTE v11[88]; // [esp+Ch] [ebp-90h] BYREF
  char Buffer[36]; // [esp+64h] [ebp-38h] BYREF
  unsigned __int8 v13[20]; // [esp+88h] [ebp-14h] BYREF

  memset(v13, 0, 18);
  memset(Buffer, 0, 34);
  if ( Str == nullptr || a2 == nullptr )
    return -1;
  *a2 = nullptr;
  if ( strstr(Str, "VLS") != nullptr
    || strcmp(Str, "LSRelease") == 0
    || strcmp(Str, "LSRequest") == 0
    || strcmp(Str, "LSUpdate") == 0
    || strcmp(Str, "LSGetMessage") == 0 )
  {
    sprintf_s(Buffer, 0x22u, "%s", Str);
  }
  else
  {
    sub_100035D0(v11);
    v2 = strlen(Str);
    sub_100035F8((int)v11, Str, v2);
    v3 = (char *)sub_10014645(0x10u);
    v4 = v3;
    if ( v3 == nullptr )
      return -1;
    memset(v3, 0, 0x10u);
    sub_10002388("F4F61B19196238AA4865F3942550C15F", (int)v4);
    sub_100035F8((int)v11, v4, 0x10u);
    sub_100035F8((int)v11, v4, 0x10u);
    sub_1003052E((int)v13, v11);
    free(v4);
    v5 = 0;
    v6 = Buffer;
    do
    {
      sprintf_s(v6, 3u, "%2.2X", v13[v5]);
      v6 += 2;
      ++v5;
    }
    while ( v5 < 8 );
  }
  v7 = strlen(Buffer);
  v8 = malloc(v7 + 1);
  *a2 = v8;
  if ( v8 != nullptr )
  {
    v9 = strlen(Buffer);
    memset(*a2, 0, v9 + 1);
    sub_100029F6(*a2, Buffer, 35);
    return 0;
  }
  return -1;
}
