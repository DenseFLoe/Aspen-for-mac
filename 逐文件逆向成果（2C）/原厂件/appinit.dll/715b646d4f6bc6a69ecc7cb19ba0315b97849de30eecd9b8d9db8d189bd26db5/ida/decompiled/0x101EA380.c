_DWORD *__cdecl sub_101EA380(int a1, int a2, const char *a3)
{
  _DWORD *v3; // esi
  void *v5; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v3 = (_DWORD *)sub_10157290();
  if ( v3 != nullptr )
  {
    v5 = sub_10152D20(a3, &v6);
    v3[2] = v5;
    if ( v5 != nullptr )
    {
      *v3 = v6;
      return v3;
    }
    else
    {
      sub_10157180(v3);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(34, 112, 65, (int)"crypto\\x509v3\\v3_skey.c", 40);
    return nullptr;
  }
}
