int __cdecl sub_1006CA46(int a1, _DWORD *a2, int a3)
{
  int v3; // eax

  v3 = sub_1006CFD0(a3);
  if ( v3 == -1 )
    return 0;
  *(_BYTE *)(a1 + 69) = v3;
  *(_DWORD *)a1 = &off_1006D27D;
  *(_DWORD *)(a1 + 4) = &off_1006D25D;
  *(_DWORD *)(a1 + 72) = a2;
  *(_DWORD *)(a1 + 48) = &off_1006D29D;
  *a2 = a1;
  return 1;
}
