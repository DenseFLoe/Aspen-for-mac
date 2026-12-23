int __cdecl sub_101851C0(int a1, int *a2)
{
  void *v2; // esi
  int v3; // edi
  _DWORD *v5; // eax
  int v6; // eax

  v2 = sub_100F4840(0x2Cu);
  v3 = 1;
  if ( v2 != nullptr )
  {
    v5 = sub_10147B00();
    *((_DWORD *)v2 + 10) = v5;
    if ( v5 != nullptr )
    {
      *((_DWORD *)v2 + 7) = "v_check";
      *((_DWORD *)v2 + 8) = "bind_engine";
      *((_DWORD *)v2 + 9) = 1;
      sub_10148030(dword_1054E134);
      v6 = sub_1015C010(a1, dword_1040C570);
      *a2 = v6;
      if ( v6 == 0 )
      {
        v3 = sub_1015C120(a1, dword_1040C570, (int)v2);
        if ( v3 != 0 )
        {
          *a2 = (int)v2;
          v2 = nullptr;
        }
      }
      sub_101480B0(dword_1054E134);
      if ( v2 != nullptr )
        sub_10147A00(*((void ***)v2 + 10));
      sub_100F4610(v2);
      return v3;
    }
    else
    {
      sub_100F7360(38, 183, 65, (int)"crypto\\engine\\eng_dyn.c", 165);
      sub_100F4610(v2);
      return 0;
    }
  }
  else
  {
    sub_100F7360(38, 183, 65, (int)"crypto\\engine\\eng_dyn.c", 160);
    return 0;
  }
}
