_DWORD *__cdecl sub_102003C0(int a1, _DWORD *a2, int a3, _DWORD *a4, unsigned __int8 a5, int a6)
{
  _DWORD *v6; // eax
  int i; // esi
  _DWORD *v8; // ecx
  _DWORD *v9; // ecx
  unsigned __int8 *v10; // edx
  int v11; // eax
  bool v12; // zf

  v6 = a4;
  for ( i = a6; i != 0; --i )
  {
    if ( v6 != nullptr )
    {
      if ( *(_DWORD *)v6[8] != 0 && (int)*(v8 = (_DWORD *)v6[12]) > 0 )
      {
        --*v8;
        v9 = (_DWORD *)v6[8];
        v10 = (unsigned __int8 *)(*v9)++;
        *v10 = a5;
        v11 = a5;
      }
      else
      {
        v11 = (*(int (__thiscall **)(_DWORD *, _DWORD))(*v6 + 12))(v6, a5);
      }
      v12 = v11 == -1;
      v6 = a4;
      if ( !v12 )
        continue;
    }
    LOBYTE(a3) = 1;
  }
  a2[1] = v6;
  *a2 = a3;
  return a2;
}
