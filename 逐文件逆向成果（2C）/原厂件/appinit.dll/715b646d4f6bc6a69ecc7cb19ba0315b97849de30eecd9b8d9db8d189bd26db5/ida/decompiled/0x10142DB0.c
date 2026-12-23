char *__cdecl sub_10142DB0(unsigned int a1)
{
  int v2; // eax
  _DWORD v3[2]; // [esp+0h] [ebp-20h] BYREF
  char v4; // [esp+8h] [ebp-18h] BYREF
  unsigned int v5; // [esp+10h] [ebp-10h]

  if ( a1 > 0x4AA )
  {
    if ( dword_1053DFE0 != nullptr )
    {
      v5 = a1;
      v3[0] = 3;
      v3[1] = &v4;
      v2 = sub_101548E0(dword_1053DFE0, v3);
      if ( v2 != 0 )
        return *(char **)(*(_DWORD *)(v2 + 4) + 4);
      sub_100F7360(8, 102, 101, (int)"crypto\\objects\\obj_dat.c", 295);
    }
  }
  else
  {
    if ( a1 == 0 || dword_10372F38[6 * a1] != 0 )
      return (&off_10372F34)[6 * a1];
    sub_100F7360(8, 102, 101, (int)"crypto\\objects\\obj_dat.c", 281);
  }
  return nullptr;
}
