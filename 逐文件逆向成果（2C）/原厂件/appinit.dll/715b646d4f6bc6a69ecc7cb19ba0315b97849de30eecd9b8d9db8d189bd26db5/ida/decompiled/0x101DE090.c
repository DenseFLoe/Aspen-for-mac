void ***__cdecl sub_101DE090(void ****a1, const char *a2, int a3, void *a4, size_t a5)
{
  char **v5; // eax
  void **v6; // edi
  void ***v8; // esi

  v5 = sub_10143410(a2, nullptr);
  v6 = (void **)v5;
  if ( v5 != nullptr )
  {
    v8 = sub_101DDFF0(a1, (int)v5, a3, a4, a5);
    sub_1015AC20(v6);
    return v8;
  }
  else
  {
    sub_100F7360(11, 131, 119, (int)"crypto\\x509\\x509name.c", 252);
    sub_100F6B60(2, "name=", a2);
    return nullptr;
  }
}
