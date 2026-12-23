int __stdcall sub_101F4A40(int a1, int a2, int *a3)
{
  int v3; // ecx
  int v4; // eax

  v3 = a1 != 0 ? a1 - 12 : 0;
  v4 = (*(int (__thiscall **)(int, int))(*(_DWORD *)v3 + 24))(v3, a2);
  *a3 = v4;
  if ( v4 == 0 )
    return sub_101F5420(a2, a3);
  sub_101F5320();
  return 0;
}
