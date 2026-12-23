int __cdecl sub_100F62B0(int a1)
{
  int v1; // eax
  int result; // eax
  int *v3; // eax
  _DWORD *v4; // [esp+0h] [ebp-88h] BYREF
  _DWORD v5[33]; // [esp+4h] [ebp-84h] BYREF

  v4 = v5;
  v5[0] = a1;
  if ( dword_1053CAB0 != nullptr )
  {
    v1 = sub_101479E0(dword_1053CAB0, v5);
    if ( v1 >= 0 )
      return sub_10147D40(dword_1053CAB0, v1);
  }
  v3 = (int *)sub_10142AF0(&v4, &off_1040BF68, 18, 4, sub_100F64B0);
  if ( v3 == nullptr )
    return 0;
  result = *v3;
  if ( result == 0 )
    return 0;
  return result;
}
