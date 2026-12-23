void __cdecl sub_1006FB68(int a1, unsigned __int8 **a2, unsigned __int8 *a3, _DWORD *a4, int a5)
{
  unsigned __int8 *v5; // edx
  unsigned __int8 **v6; // esi
  _DWORD *v7; // ebx
  int v8; // eax
  unsigned __int8 ***v9; // edi
  int v10; // ebp
  int v11; // eax

  v5 = a3;
  v6 = a2;
  if ( *a2 != a3 )
  {
    v7 = a4;
    do
    {
      v8 = **v6;
      v9 = (unsigned __int8 ***)(a1 + 4 * v8 + 885);
      v10 = *(char *)(a1 + 4 * v8 + 884);
      if ( *(_BYTE *)(a1 + 4 * v8 + 884) != 0 )
      {
        if ( v10 > a5 - *v7 )
          return;
        ++*v6;
      }
      else
      {
        v11 = (*(int (__cdecl **)(_DWORD, unsigned __int8 *))(a1 + 364))(*(_DWORD *)(a1 + 368), *v6);
        v10 = sub_1006D003(v11, &a2);
        if ( v10 > a5 - *v7 )
          return;
        v9 = &a2;
        v5 = a3;
        *v6 = &(*v6)[*(unsigned __int8 *)(**v6 + a1 + 72) - 3];
      }
      do
      {
        *(_BYTE *)(*v7)++ = *(_BYTE *)v9;
        v9 = (unsigned __int8 ***)((char *)v9 + 1);
        --v10;
      }
      while ( v10 != 0 );
    }
    while ( *v6 != v5 );
  }
}
