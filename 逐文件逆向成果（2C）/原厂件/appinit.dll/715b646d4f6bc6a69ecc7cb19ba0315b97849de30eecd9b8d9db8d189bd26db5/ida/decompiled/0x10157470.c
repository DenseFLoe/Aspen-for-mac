void __cdecl sub_10157470(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // eax

  if ( a1 != nullptr )
    *a1 = *a4;
  if ( a2 != nullptr )
  {
    v4 = (_DWORD *)a4[1];
    if ( v4 != nullptr )
    {
      *a2 = *v4;
      if ( a3 != nullptr )
        *a3 = *(_DWORD *)(a4[1] + 4);
    }
    else
    {
      *a2 = -1;
    }
  }
}
