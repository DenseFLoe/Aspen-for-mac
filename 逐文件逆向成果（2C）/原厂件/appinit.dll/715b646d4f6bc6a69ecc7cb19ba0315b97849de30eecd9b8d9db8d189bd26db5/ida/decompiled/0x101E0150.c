int __cdecl sub_101E0150(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5)
{
  _UNKNOWN **v5; // eax

  if ( a3 != 0 && a4 != 0 )
  {
    v5 = sub_10153950();
    return sub_101656B0(a1, a2, a3, a4, (int)v5, a5);
  }
  else
  {
    sub_100F7360(16, 168, 67, (int)"crypto\\ec\\ecp_smpl.c", 488);
    return 0;
  }
}
