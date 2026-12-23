__int64 __fastcall sub_1800988A0(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // r11d
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // r10
  int v9; // ecx
  unsigned int v10; // ecx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( a3 >= 2 )
  {
    do
    {
      v9 = *(char *)(a2 + v8);
      v8 += 2;
      v4 += v7 + v9;
      v10 = v7 + *(char *)(a2 + v8 - 1);
      v7 += 2;
      v5 += v10 + 1;
    }
    while ( v7 < a3 - 1 );
  }
  if ( v7 < a3 )
    v6 = v7 + *(char *)(v8 + a2);
  return ~(a4 ^ (v6 + v5 + v4));
}
