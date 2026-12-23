int __cdecl sub_1002AEF0(_DWORD *a1, _DWORD *a2)
{
  int v2; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // eax

  v2 = a2[5];
  if ( a1[5] > v2 )
    return 1;
  if ( a1[5] < v2 )
    return -1;
  v4 = a2[4];
  if ( a1[4] > v4 )
    return 1;
  if ( a1[4] < v4 )
    return -1;
  v5 = a2[3];
  if ( a1[3] > v5 )
    return 1;
  if ( a1[3] < v5 )
    return -1;
  v6 = a2[2];
  if ( a1[2] > v6 )
    return 1;
  if ( a1[2] < v6 )
    return -1;
  v7 = a2[1];
  if ( a1[1] > v7 )
    return 1;
  if ( a1[1] < v7 )
    return -1;
  v8 = 0;
  if ( *a1 > *a2 )
    return 1;
  LOBYTE(v8) = *a1 >= *a2;
  return v8 - 1;
}
