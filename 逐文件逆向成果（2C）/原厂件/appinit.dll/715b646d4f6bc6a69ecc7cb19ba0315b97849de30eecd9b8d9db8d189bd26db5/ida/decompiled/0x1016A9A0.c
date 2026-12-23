void **__cdecl sub_1016A9A0(void ***a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // ebp
  int *v4; // eax
  char v5; // si
  void **v7; // ebx

  v3 = a2;
  a2 = (_DWORD *)*a2;
  v4 = (int *)sub_10158680(nullptr, (int)&a2, a3, (int)&unk_10389138);
  v5 = (char)v4;
  if ( v4 != nullptr )
  {
    v7 = sub_1016A880(v4);
    if ( v7 != nullptr )
    {
      if ( a1 != nullptr )
      {
        sub_101647B0(*a1);
        *a1 = v7;
      }
      sub_101582E0(v5, (int)&unk_10389138);
      *v3 = a2;
      return v7;
    }
    else
    {
      sub_100F7360(16, 145, 127, (int)"crypto\\ec\\ec_asn1.c", 858);
      sub_101582E0(v5, (int)&unk_10389138);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(16, 145, 117, (int)"crypto\\ec\\ec_asn1.c", 852);
    sub_101582E0(0, (int)&unk_10389138);
    return nullptr;
  }
}
