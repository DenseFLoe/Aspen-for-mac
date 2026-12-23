_DWORD *__cdecl sub_101DCFD0(int *a1, int Src, _BYTE *a3)
{
  int *v3; // eax
  int *v4; // ebx
  _DWORD *v5; // ecx
  _DWORD *result; // eax
  _DWORD *v7; // esi

  v3 = sub_101DCBF0(a1, Src, a3);
  v4 = v3;
  if ( v3 == nullptr )
    return nullptr;
  v5 = (_DWORD *)v3[1];
  if ( v5 == nullptr || *v5 == 0 && v5[1] != 0 )
    return nullptr;
  if ( *v5 != 1 || (result = (_DWORD *)v5[1]) == nullptr )
  {
    result = sub_10147B00();
    v7 = result;
    if ( result != nullptr )
    {
      if ( Src == 1 )
      {
        sub_10147CA0((int)result, (int)sub_101DD230);
      }
      else if ( Src == 2 )
      {
        sub_10147CA0((int)result, (int)sub_101DD250);
      }
      *(_DWORD *)v4[1] = 1;
      *(_DWORD *)(v4[1] + 4) = v7;
      return v7;
    }
  }
  return result;
}
