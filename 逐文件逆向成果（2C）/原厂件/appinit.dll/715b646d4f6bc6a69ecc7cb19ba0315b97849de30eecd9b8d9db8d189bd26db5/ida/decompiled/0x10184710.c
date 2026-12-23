BOOL __cdecl sub_10184710(_DWORD *a1, char *Str)
{
  int v3; // [esp+0h] [ebp-4h] BYREF

  v3 = 0;
  if ( sub_10183F40(Str, 44, 1, (int (__cdecl *)(_DWORD, _DWORD, int))sub_10184780, (int)&v3) != 0 )
    return sub_10184640(a1, v3);
  sub_100F7360(38, 189, 150, (int)"crypto\\engine\\eng_fat.c", 86);
  sub_100F6B60(2, "str=", Str);
  return false;
}
