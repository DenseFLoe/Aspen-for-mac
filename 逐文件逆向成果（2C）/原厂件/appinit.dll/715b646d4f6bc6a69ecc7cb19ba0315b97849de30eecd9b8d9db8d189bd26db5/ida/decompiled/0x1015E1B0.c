int __cdecl sub_1015E1B0(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  _DWORD v6[3]; // [esp+0h] [ebp-Ch] BYREF

  v6[0] = a1;
  if ( dword_1053E1E4 != nullptr
    && (v3 = sub_101479E0((int)dword_1053E1E4, (int)v6), (v4 = sub_10147D40((int *)dword_1053E1E4, v3)) != 0)
    || (result = sub_10142AF0((int)v6, (int)"\a", 48, 12, (int)sub_1015BBE0), v4 = result, result != 0) )
  {
    if ( a2 != nullptr )
      *a2 = *(_DWORD *)(v4 + 4);
    if ( a3 != nullptr )
      *a3 = *(_DWORD *)(v4 + 8);
    return 1;
  }
  return result;
}
