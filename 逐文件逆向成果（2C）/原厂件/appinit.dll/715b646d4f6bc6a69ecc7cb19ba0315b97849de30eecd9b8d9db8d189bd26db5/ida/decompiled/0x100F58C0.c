int __cdecl sub_100F58C0(_DWORD *a1, _DWORD *a2)
{
  int v3; // eax
  int (*v4)(void); // eax

  if ( *a1 != *a2 )
    return -1;
  v3 = a1[3];
  if ( v3 != 0 && (v4 = *(int (**)(void))(v3 + 76)) != nullptr )
    return v4();
  else
    return -2;
}
