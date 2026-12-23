int __cdecl sub_1015E500(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v6; // eax
  _DWORD *v7; // ecx
  _DWORD v8[5]; // [esp+0h] [ebp-14h] BYREF

  if ( a2 == 0 )
    return 0;
  v8[0] = a1;
  v8[1] = a2;
  if ( dword_1053E1EC == nullptr
    || (v6 = sub_101479E0((int)dword_1053E1EC, (int)v8),
        (v7 = (_DWORD *)sub_10147D40((int *)dword_1053E1EC, v6)) == nullptr) )
  {
    v7 = (_DWORD *)sub_10142AF0((int)v8, (int)&unk_10382C00, 29, 20, (int)sub_1015E5C0);
    if ( v7 == nullptr )
      return 0;
  }
  if ( a3 != nullptr )
    *a3 = v7[2];
  if ( a4 != nullptr )
    *a4 = v7[3];
  if ( a5 != nullptr )
    *a5 = v7[4];
  return 1;
}
