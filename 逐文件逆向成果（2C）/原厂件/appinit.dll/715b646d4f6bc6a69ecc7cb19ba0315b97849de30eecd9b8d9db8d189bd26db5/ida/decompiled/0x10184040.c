_DWORD *__cdecl sub_10184040(int a1, const char *a2, int a3, int a4)
{
  _DWORD *result; // eax
  void *v5; // esi
  _BYTE *v6; // eax

  if ( dword_1053E42C != nullptr || (result = sub_10147B00(), dword_1053E42C = result, result != nullptr) )
  {
    v5 = sub_100F4840(0x18u);
    if ( v5 != nullptr )
    {
      *(_DWORD *)v5 = a1;
      v6 = sub_10152AD0(a2);
      *((_DWORD *)v5 + 2) = a3;
      *((_DWORD *)v5 + 1) = v6;
      *((_DWORD *)v5 + 3) = a4;
      if ( v6 != nullptr )
      {
        if ( sub_10147C10((int *)dword_1053E42C, (int)v5) != 0 )
        {
          return v5;
        }
        else
        {
          sub_100F4610(*((void **)v5 + 1));
          sub_100F4610(v5);
          return nullptr;
        }
      }
      else
      {
        sub_100F4610(v5);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(14, 122, 65, (int)"crypto\\conf\\conf_mod.c", 239);
      return nullptr;
    }
  }
  return result;
}
