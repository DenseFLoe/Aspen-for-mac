char *__cdecl sub_101A78A0(_DWORD *a1)
{
  char *v1; // esi
  unsigned int v2; // eax
  char *v3; // eax
  int v4; // edi
  int v5; // eax
  char *v6; // eax
  int v8; // [esp+8h] [ebp-4h] BYREF

  v1 = nullptr;
  sub_10157470(&v8, nullptr, nullptr, a1);
  v2 = sub_10142F80(v8);
  v3 = sub_10142EE0(v2);
  v4 = sub_10143920((int)v3);
  if ( v4 != 0 )
  {
    v5 = sub_101D89C0();
    v6 = (char *)sub_101487A0(v5);
    v1 = v6;
    if ( v6 != nullptr && sub_10148200(v6, 111, 0, v4) != 0 )
      return v1;
    sub_100F7360(46, 116, 119, (int)"crypto\\cms\\cms_lib.c", 300);
  }
  else
  {
    sub_100F7360(46, 116, 149, (int)"crypto\\cms\\cms_lib.c", 295);
  }
  sub_10148310(v1);
  return nullptr;
}
