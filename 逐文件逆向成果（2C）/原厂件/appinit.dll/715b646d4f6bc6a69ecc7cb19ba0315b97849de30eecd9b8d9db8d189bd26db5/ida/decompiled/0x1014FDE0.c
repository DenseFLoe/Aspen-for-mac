int __cdecl sub_1014FDE0(int a1, int a2, int *a3, int a4, int a5)
{
  _DWORD *v5; // esi
  int result; // eax

  v5 = *(_DWORD **)(a1 + 20);
  if ( v5[5] != 4 )
  {
    result = sub_1017D880(a5, a4, a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
LABEL_7:
    if ( result >= 0 )
    {
      *a3 = result;
      return 1;
    }
    return result;
  }
  if ( sub_10150CA0(v5, a1) == 0 )
    return -1;
  result = sub_1017D880(a5, a4, v5[10], *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
  if ( result > 0 )
  {
    result = sub_1017ED40(a2, result, v5[10], result, result, v5[11], v5[12], v5[6], v5[7]);
    goto LABEL_7;
  }
  return result;
}
