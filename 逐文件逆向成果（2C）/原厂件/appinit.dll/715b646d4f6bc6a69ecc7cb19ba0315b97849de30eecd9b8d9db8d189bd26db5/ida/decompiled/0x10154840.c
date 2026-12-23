_DWORD *__cdecl sub_10154840(int (__cdecl *a1)(int), int (__cdecl *a2)(const char *Str1, const char *Str2))
{
  _DWORD *v2; // esi
  void *v3; // eax
  int (__cdecl *v5)(const char *, const char *); // eax
  int (__cdecl *v6)(int); // eax

  v2 = sub_100F4840(0x60u);
  if ( v2 == nullptr )
    return nullptr;
  v3 = sub_100F4840(0x40u);
  *v2 = v3;
  if ( v3 == nullptr )
  {
    sub_100F4610(nullptr);
    sub_100F4610(v2);
    return nullptr;
  }
  v5 = a2;
  if ( a2 == nullptr )
    v5 = strcmp;
  v2[1] = v5;
  v6 = a1;
  if ( a1 == nullptr )
    v6 = sub_10154940;
  v2[2] = v6;
  v2[3] = 8;
  v2[4] = 16;
  v2[6] = 8;
  v2[7] = 512;
  v2[8] = 256;
  return v2;
}
