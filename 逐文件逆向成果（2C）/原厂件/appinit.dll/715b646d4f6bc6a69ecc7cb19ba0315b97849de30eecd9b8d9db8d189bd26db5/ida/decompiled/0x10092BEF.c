int __cdecl sub_10092BEF(int a1, int a2, int a3)
{
  int v3; // edx
  int v4; // edi
  int v5; // edx
  unsigned __int8 *v6; // ebx

  v3 = sub_100B3B9A(a1);
  v4 = 1;
  if ( v3 <= 0 || a2 == 0 || a3 == 0 )
    return 3501;
  v5 = v3 - 1;
  if ( v5 >= 0 )
  {
    v6 = (unsigned __int8 *)(v5 + a3);
    do
    {
      if ( v6[a2 - a3] != *v6 )
        v4 = 0;
      --v6;
      --v5;
    }
    while ( v5 >= 0 );
  }
  return v4;
}
