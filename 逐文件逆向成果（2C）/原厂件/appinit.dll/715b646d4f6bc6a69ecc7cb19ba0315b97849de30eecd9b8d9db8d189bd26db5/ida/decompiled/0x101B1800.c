int __cdecl sub_101B1800(int a1, void *Src, size_t Size, int a4, int a5)
{
  int *v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v11; // [esp+4h] [ebp-18h] BYREF
  _DWORD v12[5]; // [esp+8h] [ebp-14h] BYREF

  v5 = &v11;
  if ( a1 != 0 )
    v5 = (int *)a1;
  v12[0] = a5;
  v11 = 0;
  if ( dword_1053E480 != nullptr && (v6 = sub_101479E0((int)dword_1053E480, (int)v12)) >= 0 )
    v7 = sub_10147D40((int *)dword_1053E480, v6);
  else
    v7 = sub_10142AF0((int)v12, (int)"\r", 27, 20, (int)sub_1015BBE0);
  if ( v7 != 0 )
  {
    v8 = *(_DWORD *)(v7 + 12);
    if ( (*(_BYTE *)(v7 + 16) & 2) == 0 )
      v8 &= dword_1040C7D8;
    v9 = sub_101DD9A0((int)v5, Src, Size, a4, v8, *(_DWORD *)(v7 + 4), *(_DWORD *)(v7 + 8));
  }
  else
  {
    v9 = sub_101DD970(v5, Src, Size, a4, dword_1040C7D8 & 0x2806);
  }
  if ( v9 > 0 )
    return *v5;
  else
    return 0;
}
