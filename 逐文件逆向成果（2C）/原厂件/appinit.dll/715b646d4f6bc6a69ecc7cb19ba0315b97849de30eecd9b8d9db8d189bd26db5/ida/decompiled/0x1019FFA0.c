int __cdecl sub_1019FFA0(int a1, int a2, int a3, unsigned int a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  _DWORD *v6; // ebx
  int v7; // eax
  int v9; // eax
  int v10; // [esp-8h] [ebp-14h]

  v4 = (_DWORD *)sub_10141F70(a1);
  v5 = v4;
  v6 = v4 + 124;
  if ( v4[124] == 0 || v4[125] == 0 )
    return 0;
  if ( a2 != 0 && a3 != 0 && a4 >= 0x10 )
  {
    if ( v4[128] != 0 )
    {
      v7 = sub_10141F90(a1);
      ((void (__cdecl *)(int, int, unsigned int, _DWORD, _DWORD, int))v5[128])(a3, a2, a4, *v6, v5[125], v7);
      return 1;
    }
    v10 = sub_100F6140(a1);
    v9 = sub_10141F90(a1);
    if ( sub_101BFD30(v6, v9, a3, a2, a4, v10) == 0 )
      return 1;
  }
  return 0;
}
