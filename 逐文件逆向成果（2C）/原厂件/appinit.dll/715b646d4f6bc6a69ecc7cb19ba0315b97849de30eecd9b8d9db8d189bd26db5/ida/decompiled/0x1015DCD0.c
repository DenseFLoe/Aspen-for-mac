int __cdecl sub_1015DCD0(int a1, int a2, int a3)
{
  int v3; // ebx
  _DWORD *v5; // eax
  void *v6; // esi
  int *v7; // edi
  int v8; // eax
  struct _RTL_CRITICAL_SECTION *v9; // [esp-Ch] [ebp-10h]

  v3 = 0;
  if ( (sub_10148040(&dword_1053E1D4, (void (*)(void))sub_1015E0A0) ? dword_1053E1D8 : 0) == 0 )
    return 0;
  v5 = sub_100F45E0(16);
  v6 = v5;
  if ( v5 == nullptr )
    goto LABEL_10;
  v5[2] = a1;
  v9 = dword_1053E1D0;
  v5[1] = a2 & 0x8000;
  *v5 = a2 & 0xFFFF7FFF;
  v5[3] = a3;
  sub_10148030(v9);
  v7 = sub_101547B0(dword_1053E1CC, (int)v6);
  if ( v7 != nullptr )
  {
    if ( dword_1053E1DC != nullptr && sub_10147B80((int)dword_1053E1DC) > *v7 )
    {
      v8 = sub_10147D40((int *)dword_1053E1DC, *v7);
      (*(void (__cdecl **)(int, int, int))(v8 + 8))(v7[2], *v7, v7[3]);
    }
    sub_100F4610(v7);
  }
  else if ( sub_10154720((int)dword_1053E1CC) != 0 )
  {
    sub_100F4610(v6);
    sub_101480B0(dword_1053E1D0);
    return 0;
  }
  v3 = 1;
LABEL_10:
  sub_101480B0(dword_1053E1D0);
  return v3;
}
