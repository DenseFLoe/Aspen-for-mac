int __cdecl sub_1007EB23(_DWORD *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // edx
  int v4; // ebp
  _DWORD *v5; // esi
  _DWORD *v6; // ebx
  int v7; // ecx
  _DWORD *v8; // eax

  v1 = sub_10014645(0xC4u);
  v2 = v1;
  *a1 = v1;
  if ( v1 == nullptr )
    return 1;
  v4 = 8;
  v5 = v1;
  v6 = v1 + 32;
  v7 = 4;
  do
  {
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    v5[3] = 0;
    *v6++ = 0;
    v5 += 4;
    --v4;
  }
  while ( v4 != 0 );
  v8 = v1 + 41;
  do
  {
    *(v8 - 1) = 0;
    *v8 = 0;
    v8 += 2;
    --v7;
  }
  while ( v7 != 0 );
  v2[48] = 1;
  return 0;
}
