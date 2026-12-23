int __stdcall sub_10291E70(int a1, unsigned int a2, _BYTE *a3, unsigned int a4)
{
  int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // ecx
  bool v8; // cc
  unsigned int v9; // eax
  char *v10; // ebx
  unsigned int v11; // edi
  int v12; // esi
  char v13; // al
  bool v14; // zf
  int v16; // [esp+10h] [ebp-74h]
  unsigned int v17; // [esp+14h] [ebp-70h]
  int v18[8]; // [esp+18h] [ebp-6Ch] BYREF
  __int64 v19; // [esp+38h] [ebp-4Ch]
  _BYTE v20[64]; // [esp+40h] [ebp-44h]

  v4 = 0;
  if ( a1 == 0 )
    return 0;
  v5 = a2;
  if ( a2 == 0 )
    return 0;
  if ( a3 == nullptr )
    return 0;
  v6 = a4;
  if ( a4 < 0x40 )
    return 0;
  sub_10290E50(v18);
  v7 = a1;
  do
  {
    v8 = v5 <= v6;
    v9 = v5;
    v10 = (char *)(v4 + v7);
    if ( !v8 )
      v9 = v6;
    v17 = v9;
    v16 = v9 + v4;
    v11 = v9;
    v12 = v19 & 0x3F;
    if ( v10 != nullptr && v9 != 0 )
    {
      do
      {
        v13 = *v10++;
        v20[v12++] = v13;
        ++v19;
        --v11;
        if ( v12 == 64 )
        {
          v12 = 0;
          sub_10291A40(v18);
        }
      }
      while ( v11 != 0 );
      v9 = v17;
      v7 = a1;
    }
    v4 = v16;
    v5 = a2 - v9;
    v14 = a2 == v9;
    v6 = a4;
    a2 -= v9;
  }
  while ( !v14 );
  sub_10290BD0(v18, a3);
  return 64;
}
