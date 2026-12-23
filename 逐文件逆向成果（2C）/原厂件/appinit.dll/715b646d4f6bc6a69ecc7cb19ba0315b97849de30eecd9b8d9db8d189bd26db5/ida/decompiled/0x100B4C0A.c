int __cdecl sub_100B4C0A(int a1, int a2, void *a3, int Size, void *a5, int a6)
{
  int v6; // esi
  int v8; // eax
  int v9; // ebx
  const void *v10; // ebx
  int v11; // eax

  v6 = 3510;
  if ( a1 < 0 )
    return 1;
  if ( a1 >= dword_10539D84 && a1 != 0 )
  {
    v8 = dword_10539D88;
  }
  else
  {
    v8 = dword_10539D80;
    dword_10539D84 = 0;
    dword_10539D88 = dword_10539D80;
  }
  if ( !sub_100224D0(v8) )
  {
    do
    {
      if ( a1 == dword_10539D84 )
      {
        v9 = sub_10022532(dword_10539D88);
        if ( v9 != 0 )
        {
          if ( *(_DWORD *)(v9 + 4) != 0 )
            v6 = 3511;
          if ( *(_DWORD *)v9 != a2 )
            v6 = 3511;
          if ( *(_DWORD *)(v9 + 48) != 0 && Size > 0 && a3 != nullptr )
          {
            memmove(a3, *(const void **)(v9 + 48), Size);
            v6 = 0;
          }
          v10 = (const void *)(v9 + 8);
          if ( v10 != nullptr && a5 != nullptr && a6 > 0 )
          {
            memmove(a5, v10, a6);
            v6 = 0;
          }
        }
      }
      v11 = sub_100225FE(dword_10539D88);
      ++dword_10539D84;
      dword_10539D88 = v11;
    }
    while ( v6 != 0 && !sub_100224D0(v11) );
  }
  return v6;
}
