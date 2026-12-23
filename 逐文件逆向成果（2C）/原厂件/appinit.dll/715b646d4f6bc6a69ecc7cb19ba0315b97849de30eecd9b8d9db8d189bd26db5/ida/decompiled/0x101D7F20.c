int __cdecl sub_101D7F20(int a1, void *a2, int a3)
{
  int v3; // edi
  signed int v4; // esi

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 36) + 4);
  sub_101481D0(a1, 15);
  if ( a3 < 0 || (v4 = *(_DWORD *)v3, (unsigned int)a3 <= *(_DWORD *)v3) )
    v4 = a3;
  if ( a2 != nullptr && v4 > 0 )
  {
    memmove(a2, *(const void **)(v3 + 4), v4);
    *(_DWORD *)v3 -= v4;
    *(_DWORD *)(v3 + 4) += v4;
    return v4;
  }
  else
  {
    if ( *(_DWORD *)v3 == 0 )
    {
      v4 = *(_DWORD *)(a1 + 32);
      if ( v4 != 0 )
        sub_10148AB0(a1, 9);
    }
    return v4;
  }
}
