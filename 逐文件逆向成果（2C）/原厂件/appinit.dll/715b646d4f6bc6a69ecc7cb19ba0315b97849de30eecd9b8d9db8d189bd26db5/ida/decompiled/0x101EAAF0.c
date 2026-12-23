int __cdecl sub_101EAAF0(int a1, int *a2, _DWORD *a3, int a4)
{
  int v4; // edi
  int v5; // ebx

  if ( sub_10148E40((int)a3, (int)"%*sIssuer: ", a4, Default) > 0 && sub_101AA380((int)a3, *a2, 0, 8520479) > 0 )
  {
    v4 = 0;
    if ( sub_10147B80(a2[1]) <= 0 )
      return 1;
    while ( 1 )
    {
      v5 = sub_10147D40((int *)a2[1], v4);
      if ( sub_10148E40((int)a3, (int)"\n%*s", 2 * a4, Default) <= 0
        || sub_1015B310((int)a3, *(_DWORD *)v5) <= 0
        || sub_101488F0(a3, (int)" - ") <= 0
        || sub_101E2CB0(a3, *(_DWORD **)(v5 + 4)) <= 0 )
      {
        break;
      }
      if ( ++v4 >= sub_10147B80(a2[1]) )
        return 1;
    }
  }
  return 0;
}
