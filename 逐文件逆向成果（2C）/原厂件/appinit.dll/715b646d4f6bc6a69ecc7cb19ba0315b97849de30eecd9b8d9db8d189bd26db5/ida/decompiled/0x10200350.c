_DWORD *__cdecl sub_10200350(int a1, _DWORD *a2, int a3, _DWORD *a4, unsigned __int8 *a5, int a6)
{
  _DWORD *v6; // eax
  int i; // esi
  unsigned __int8 v9; // bl
  _DWORD *v10; // ecx
  _DWORD *v11; // ecx
  unsigned __int8 *v12; // edx
  int v13; // eax
  bool v14; // zf

  v6 = a4;
  for ( i = a6; i != 0; --i )
  {
    if ( v6 == nullptr )
      goto LABEL_8;
    v9 = *a5;
    if ( *(_DWORD *)v6[8] != 0 && (int)*(v10 = (_DWORD *)v6[12]) > 0 )
    {
      --*v10;
      v11 = (_DWORD *)v6[8];
      v12 = (unsigned __int8 *)(*v11)++;
      *v12 = v9;
      v13 = v9;
    }
    else
    {
      v13 = (*(int (__thiscall **)(_DWORD *, _DWORD))(*v6 + 12))(v6, v9);
    }
    v14 = v13 == -1;
    v6 = a4;
    if ( v14 )
LABEL_8:
      LOBYTE(a3) = 1;
    ++a5;
  }
  a2[1] = v6;
  *a2 = a3;
  return a2;
}
