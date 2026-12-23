int __stdcall sub_101F5110(int a1)
{
  int v1; // ecx

  v1 = a1 + 4;
  if ( a1 == 0 )
    v1 = 8;
  return (*(int (__cdecl **)(_DWORD))(**(_DWORD **)v1 + 8))(*(_DWORD *)v1);
}
