char *__cdecl sub_101E3370(int a1, char *Str, int a3)
{
  char *result; // eax
  int v4; // esi
  int v5; // eax
  int v6; // eax
  const char *v7; // eax
  char *v8; // esi

  result = strchr(Str, 59);
  v4 = (int)result;
  if ( result != nullptr )
  {
    v5 = sub_101AB150();
    *(_DWORD *)(a1 + 4) = v5;
    if ( v5 != 0
      && (sub_101572D0(*(_DWORD *)(v5 + 4)),
          v6 = sub_101E6A60((char *)(v4 + 1), a3),
          *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4) = v6,
          v6 != 0)
      && (v7 = sub_10152B20(Str, v4 - (_DWORD)Str), v8 = (char *)v7, v7 != nullptr) )
    {
      **(_DWORD **)(a1 + 4) = sub_10143410(v7, nullptr);
      sub_100F4610(v8);
      return (char *)(**(_DWORD **)(a1 + 4) != 0);
    }
    else
    {
      return nullptr;
    }
  }
  return result;
}
