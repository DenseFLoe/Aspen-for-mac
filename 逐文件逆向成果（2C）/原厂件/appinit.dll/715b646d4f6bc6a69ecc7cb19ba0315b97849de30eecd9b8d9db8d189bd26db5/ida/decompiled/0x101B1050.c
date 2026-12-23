int __cdecl sub_101B1050(_DWORD *a1, void *a2)
{
  int *v2; // ebx
  int result; // eax
  int v4; // esi
  int v5; // eax

  if ( a1 == nullptr || *a1 != 1 )
    return 1;
  v2 = (int *)a1[1];
  result = (int)sub_10198710(a2);
  a1[2] = result;
  if ( result == 0 )
    return result;
  v4 = 0;
  if ( sub_10147B80((int)v2) > 0 )
  {
    do
    {
      v5 = sub_10147D40(v2, v4);
      if ( sub_101DE1C0(a1[2], v5, -1, v4 == 0) == 0 )
        goto LABEL_8;
    }
    while ( ++v4 < sub_10147B80((int)v2) );
  }
  if ( sub_10198990(a1[2], 0) < 0 )
  {
LABEL_8:
    sub_10198730(a1[2]);
    a1[2] = 0;
    return 0;
  }
  return 1;
}
