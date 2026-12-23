int __cdecl sub_101A4A40(int a1, const char *a2)
{
  _BYTE *v3; // edi

  if ( a1 != 0 && a2 != nullptr )
  {
    if ( *(_DWORD *)(a1 + 32) != 0 )
    {
      sub_100F7360(37, 129, 110, (int)"crypto\\dso\\dso_lib.c", 249);
      return 0;
    }
    else
    {
      v3 = sub_10152AD0(a2);
      if ( v3 != nullptr )
      {
        sub_100F4610(*(void **)(a1 + 28));
        *(_DWORD *)(a1 + 28) = v3;
        return 1;
      }
      else
      {
        sub_100F7360(37, 129, 65, (int)"crypto\\dso\\dso_lib.c", 255);
        return 0;
      }
    }
  }
  else
  {
    sub_100F7360(37, 129, 67, (int)"crypto\\dso\\dso_lib.c", 245);
    return 0;
  }
}
