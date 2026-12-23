_DWORD *__cdecl sub_10031094(int a1)
{
  _DWORD *result; // eax
  _DWORD *v2; // esi
  _DWORD *v3; // ecx

  if ( *(_DWORD *)(a1 + 4) != 0 )
  {
    v2 = *(_DWORD **)a1;
    if ( *(_DWORD *)a1 != 0 )
    {
      do
      {
        v3 = (_DWORD *)*v2;
        result = *(_DWORD **)(a1 + 4);
        *v2 = result;
        *(_DWORD *)(a1 + 4) = v2;
        v2 = v3;
      }
      while ( v3 != nullptr );
    }
  }
  else
  {
    result = *(_DWORD **)a1;
    *(_DWORD *)(a1 + 4) = *(_DWORD *)a1;
  }
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
