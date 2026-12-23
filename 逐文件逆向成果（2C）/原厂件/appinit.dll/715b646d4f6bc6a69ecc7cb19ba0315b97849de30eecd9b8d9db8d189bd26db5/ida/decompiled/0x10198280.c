int __cdecl sub_10198280(_DWORD *a1)
{
  int v1; // ecx
  int v2; // esi
  int v3; // edi
  int v4; // ebx
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // ebx
  int v10; // et2

  v1 = a1[3];
  v2 = a1[4];
  v3 = dword_10395BDC[v2] + v1 - 1;
  v4 = a1[5] + 1900;
  a1[7] = v3;
  if ( v2 < 2 )
  {
    v6 = v2 + 14;
    --v4;
  }
  else
  {
    v5 = sub_10198330(v4);
    v1 = a1[3];
    a1[7] = v3 + v5;
    v6 = v2 + 2;
  }
  v7 = v4 / 100 / 4 + 13 * v6 / 5 + v4 / 100 + v1 + 4 * (v4 / 100) + v4 % 100 / 4;
  v8 = v4 % 100 + 6;
  v10 = (v8 + v7) % 7;
  a1[6] = v10;
  return (v8 + v7) / 7;
}
