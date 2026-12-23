_BYTE *__cdecl sub_101A4610(int a1, const char *a2)
{
  _BYTE *result; // eax
  const char *v3; // esi
  int (__cdecl *v4)(int, const char *); // eax

  if ( a1 != 0 )
  {
    v3 = a2;
    if ( a2 != nullptr || (v3 = *(const char **)(a1 + 28)) != nullptr )
    {
      if ( (*(_BYTE *)(a1 + 12) & 1) != 0
        || (v4 = *(int (__cdecl **)(int, const char *))(a1 + 20)) == nullptr
        && (v4 = *(int (__cdecl **)(int, const char *))(*(_DWORD *)a1 + 20)) == nullptr
        || (result = (_BYTE *)v4(a1, v3)) == nullptr )
      {
        result = sub_10152AD0(v3);
        if ( result == nullptr )
        {
          sub_100F7360(37, 126, 65, (int)"crypto\\dso\\dso_lib.c", 303);
          return nullptr;
        }
      }
    }
    else
    {
      sub_100F7360(37, 126, 111, (int)"crypto\\dso\\dso_lib.c", 291);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(37, 126, 67, (int)"crypto\\dso\\dso_lib.c", 285);
    return nullptr;
  }
  return result;
}
