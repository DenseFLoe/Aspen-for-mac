int __cdecl sub_101A23E0(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // esi
  unsigned int v7; // edi
  int v8; // eax
  int v10; // [esp+Ch] [ebp-4h]
  int v11; // [esp+18h] [ebp+8h]

  v4 = sub_10141F50(a1);
  v5 = sub_10141F70(a1);
  v10 = v5;
  if ( a4 >= v4 )
  {
    v6 = a3;
    v7 = 0;
    v8 = a2 - a3;
    v11 = a2 - a3;
    do
    {
      (*(void (__cdecl **)(int, int, int))(v5 + 280))(v6, v6 + v8, v5);
      v5 = v10;
      v8 = v11;
      v7 += v4;
      v6 += v4;
    }
    while ( v7 <= a4 - v4 );
  }
  return 1;
}
