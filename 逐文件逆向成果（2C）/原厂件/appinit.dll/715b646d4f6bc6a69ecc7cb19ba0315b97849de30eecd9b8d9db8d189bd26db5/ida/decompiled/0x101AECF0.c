BOOL __cdecl sub_101AECF0(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  BOOL v5; // edi
  int v6; // eax
  int v7; // ebx

  v5 = false;
  sub_10163F60(a5);
  v6 = sub_10163E60(a5);
  v7 = v6;
  if ( v6 != 0 && sub_101AEE70(v6, a3, a4, a5) != 0 )
    v5 = sub_101AF3E0(a1, a2, v7, a4, a5) != 0;
  sub_10163DE0(a5);
  return v5;
}
