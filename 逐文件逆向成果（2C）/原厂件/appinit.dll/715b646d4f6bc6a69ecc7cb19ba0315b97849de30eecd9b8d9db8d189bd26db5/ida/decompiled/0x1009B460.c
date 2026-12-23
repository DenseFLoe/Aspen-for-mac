__int16 __stdcall sub_1009B460(_BYTE *a1, _DWORD *a2, unsigned __int16 a3)
{
  _DWORD *v3; // ebp
  unsigned int v5; // edx
  int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // eax
  _BYTE *v10; // ecx
  int v11; // [esp+Ch] [ebp-80h] BYREF
  int v12; // [esp+10h] [ebp-7Ch]
  _DWORD *v13; // [esp+14h] [ebp-78h]
  _BYTE v14[52]; // [esp+1Ch] [ebp-70h] BYREF
  _BYTE v15[56]; // [esp+50h] [ebp-3Ch] BYREF

  v3 = a2;
  v13 = a2;
  memset(v15, 0, sizeof(v15));
  v12 = 0;
  v11 = 0;
  if ( a1 == nullptr || a2 == nullptr )
    return 16;
  if ( a3 > 0x38u )
    return 20;
  sub_10097420(a1, (int)v15, a3);
  v5 = a3;
  v6 = a3 & 3;
  if ( (a3 & 3) != 0 )
  {
    v7 = 0;
    v8 = a3;
    do
    {
      if ( v8 < 0x38 )
        v15[a3 + v7] = -91;
      ++v7;
      ++v8;
    }
    while ( v7 < 4 - v6 );
    v3 = v13;
    v5 = 4 - v6 + a3;
  }
  v9 = v5 >> 2;
  if ( v5 >> 2 > 1 )
  {
    v10 = v14;
    do
    {
      --v9;
      v10 += 4;
    }
    while ( v9 > 1 );
  }
  if ( v5 - 4 <= 0x34 )
  {
    sub_10097420(&v14[v5 + 48], (int)&v11, 4u);
    LOWORD(v12) = HIWORD(v11);
    HIWORD(v12) = v11;
    *v3 = v12;
  }
  return 0;
}
