BOOL __cdecl sub_10161EA0(_DWORD *a1, int a2, int a3)
{
  void *v3; // esp
  int v4; // ebx
  _DWORD *v5; // eax
  int v6; // edi
  const char *v7; // ecx

  v3 = alloca(12);
  v4 = *(_DWORD *)(a2 + 24);
  v5 = *(_DWORD **)(v4 + 16);
  v6 = 0;
  if ( v5 != nullptr )
    v6 = sub_10153680(v5);
  sub_10147B80(*(_DWORD *)(v4 + 48));
  if ( sub_101485C0(a1, a3, 128) == 0 )
    return false;
  v7 = "RSA-PSS";
  if ( **(_DWORD **)(a2 + 12) != 912 )
    v7 = "RSA";
  return sub_10148E40((int)a1, (int)"%s ", v7) > 0
      && sub_10148E40((int)a1, (int)"Public-Key: (%d bit)\n", v6) > 0
      && sub_1016CDD0((int)a1, (int)"Modulus:", *(void **)(v4 + 16), 0, a3) != 0
      && sub_1016CDD0((int)a1, (int)"Exponent:", *(void **)(v4 + 20), 0, a3) != 0
      && (**(_DWORD **)(a2 + 12) != 912 || sub_10163530(a1, 1, *(_DWORD *)(v4 + 52), a3) != 0);
}
