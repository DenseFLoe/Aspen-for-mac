int __cdecl sub_101AE9D0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ebx
  _DWORD *v4; // edi
  int result; // eax
  int i; // eax
  int v7; // esi

  v3 = a2;
  if ( a2[1] >= a3[1] )
  {
    v4 = a2;
    v3 = a3;
  }
  else
  {
    v4 = a3;
  }
  result = (int)sub_10153D90((int)a1, v4[1]);
  if ( result != 0 )
  {
    for ( i = 0; i < v3[1]; *(_DWORD *)(*a1 + 4 * i - 4) = v7 )
    {
      v7 = *(_DWORD *)(*v4 + 4 * i) ^ *(_DWORD *)(*v3 + 4 * i);
      ++i;
    }
    for ( ; i < v4[1]; ++i )
      *(_DWORD *)(*a1 + 4 * i) = *(_DWORD *)(*v4 + 4 * i);
    a1[1] = v4[1];
    sub_10153BE0(a1);
    return 1;
  }
  return result;
}
