int __cdecl sub_1019DEA0(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  int v5; // esi
  unsigned int v6; // ebx
  int v7; // eax
  int v9; // [esp-Ch] [ebp-14h]
  int v10; // [esp+10h] [ebp+8h]
  unsigned int v11; // [esp+18h] [ebp+10h]

  v4 = *(_DWORD *)(sub_100F5B70(a1) + 4);
  if ( a4 >= v4 )
  {
    v5 = a3;
    v6 = 0;
    v10 = a2 - a3;
    v11 = a4 - v4;
    do
    {
      v9 = sub_100F6140(a1);
      v7 = sub_10141F70(a1);
      sub_101B8890(v5, v5 + v10, v7 + 4, v9);
      v6 += v4;
      v5 += v4;
    }
    while ( v6 <= v11 );
  }
  return 1;
}
