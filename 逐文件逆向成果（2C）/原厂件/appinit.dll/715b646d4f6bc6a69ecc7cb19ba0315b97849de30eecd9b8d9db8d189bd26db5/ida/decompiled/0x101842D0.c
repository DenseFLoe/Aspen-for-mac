_DWORD *__cdecl sub_101842D0(int a1, const char *a2, int a3)
{
  __int16 v3; // bx
  int v4; // edi
  int v5; // eax
  void *v6; // esi
  int v7; // eax
  _DWORD *result; // eax
  int v9; // [esp+10h] [ebp-4h]

  v3 = 0;
  v4 = sub_101A4480(a1, a3, "path");
  if ( v4 == 0 )
  {
    sub_100F6CB0();
    v4 = (int)a2;
  }
  v5 = sub_101A4810(nullptr, v4, 0, 0);
  v6 = (void *)v5;
  if ( v5 != 0 )
  {
    v9 = sub_101A4590(v5, "OPENSSL_init");
    if ( v9 != 0 )
    {
      v7 = sub_101A4590(v6, "OPENSSL_finish");
      result = sub_10184040((int)v6, a2, v9, v7);
      if ( result != nullptr )
        return result;
    }
    else
    {
      v3 = 112;
    }
  }
  else
  {
    v3 = 110;
  }
  sub_101A4740(v6);
  sub_100F7360(14, 117, v3, (int)"crypto\\conf\\conf_mod.c", 224);
  sub_100F6B60(4, "module=", a2, ", path=", v4);
  return nullptr;
}
