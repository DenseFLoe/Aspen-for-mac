void ***sub_101A4960()
{
  void ***v0; // esi
  void **v2; // eax
  struct _RTL_CRITICAL_SECTION *v3; // eax
  int (__cdecl *v4)(void ***); // eax

  if ( dword_1053E46C == 0 )
    dword_1053E46C = sub_101D43B0();
  v0 = (void ***)sub_100F4840(0x28u);
  if ( v0 != nullptr )
  {
    v2 = (void **)sub_10147B00();
    v0[1] = v2;
    if ( v2 != nullptr )
    {
      *v0 = (void **)dword_1053E46C;
      v0[2] = (void **)1;
      v3 = sub_10147FF0();
      v0[9] = (void **)&v3->DebugInfo;
      if ( v3 != nullptr )
      {
        v4 = (int (__cdecl *)(void ***))(*v0)[7];
        if ( v4 != nullptr && v4(v0) == 0 )
        {
          sub_101A4740(v0);
          return nullptr;
        }
        return v0;
      }
      else
      {
        sub_100F7360(37, 113, 65, (int)"crypto\\dso\\dso_lib.c", 43);
        sub_10147A00(v0[1]);
        sub_100F4610(v0);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(37, 113, 65, (int)"crypto\\dso\\dso_lib.c", 35);
      sub_100F4610(v0);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(37, 113, 65, (int)"crypto\\dso\\dso_lib.c", 29);
    return nullptr;
  }
}
