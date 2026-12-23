int __cdecl sub_101A3A80(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // edi
  unsigned int v5; // ebp
  int v6; // esi
  unsigned int v7; // ebx
  int v8; // edi
  int v10; // [esp-10h] [ebp-18h]
  int v11; // [esp-Ch] [ebp-14h]
  int v12; // [esp+10h] [ebp+8h]
  unsigned int v13; // [esp+18h] [ebp+10h]

  v4 = a1;
  v5 = *(_DWORD *)(sub_100F5B70(a1) + 4);
  if ( a4 >= v5 )
  {
    v6 = a3;
    v7 = 0;
    v12 = a2 - a3;
    v13 = a4 - v5;
    do
    {
      v8 = sub_100F6140(v4);
      v11 = sub_10141F70(a1);
      v10 = v6 + v12;
      if ( v8 != 0 )
        sub_101C60C0(v6, v10, v11);
      else
        sub_101C5490(v6, v10, v11);
      v4 = a1;
      v7 += v5;
      v6 += v5;
    }
    while ( v7 <= v13 );
  }
  return 1;
}
