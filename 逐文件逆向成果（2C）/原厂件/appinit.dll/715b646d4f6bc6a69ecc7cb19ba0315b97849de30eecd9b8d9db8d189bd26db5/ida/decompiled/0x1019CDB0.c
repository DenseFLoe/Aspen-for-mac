int __cdecl sub_1019CDB0(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  unsigned int v6; // ebp
  int v7; // eax
  int v9; // [esp-10h] [ebp-1Ch]
  int v10; // [esp-Ch] [ebp-18h]
  int v11; // [esp-8h] [ebp-14h]
  int v12; // [esp+14h] [ebp+8h]
  unsigned int v13; // [esp+1Ch] [ebp+10h]

  v4 = *(_DWORD *)(sub_100F5B70(a1) + 4);
  if ( a4 >= v4 )
  {
    v5 = a3;
    v6 = a4 - v4;
    v12 = a2 - a3;
    v13 = 0;
    do
    {
      v11 = sub_100F6140(a1);
      v10 = sub_10141F70(a1) + 256;
      v9 = sub_10141F70(a1) + 128;
      v7 = sub_10141F70(a1);
      sub_101B6140(v5, v5 + v12, v7, v9, v10, v11);
      v5 += v4;
      v13 += v4;
    }
    while ( v13 <= v6 );
  }
  return 1;
}
