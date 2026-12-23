int __stdcall sub_10202B70(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  if ( a4 == nullptr )
    return -2147467261;
  *a4 = 0;
  if ( a2 != 0 && (*a3 != 0 || a3[1] != 0 || a3[2] != 192 || a3[3] != 1174405120) )
    return -2147221232;
  else
    return (*(int (__stdcall **)(int, _DWORD *, _DWORD *))(a1 + 36))(a2, a3, a4);
}
