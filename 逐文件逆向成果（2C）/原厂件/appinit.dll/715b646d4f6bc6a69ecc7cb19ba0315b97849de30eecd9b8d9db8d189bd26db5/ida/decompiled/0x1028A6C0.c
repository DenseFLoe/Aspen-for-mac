int __stdcall sub_1028A6C0(int a1, int a2)
{
  int v2; // edi
  int v3; // ebx
  _BYTE *v4; // esi
  char v5; // cl
  int result; // eax
  unsigned __int8 v7; // [esp+6h] [ebp-106h]
  char v8; // [esp+7h] [ebp-105h]
  _BYTE v9[256]; // [esp+8h] [ebp-104h] BYREF

  v2 = a1;
  if ( a1 != 0 )
  {
    v3 = a2;
    if ( a2 != 0 )
    {
      v8 = 0;
      v7 = 0;
      memset(v9, 0, sizeof(v9));
      sub_10263900(v9, 0x100u, &byte_104E6710, 0x100u);
      do
      {
        ++v2;
        v4 = &v9[(unsigned __int8)++v8];
        v7 += *v4;
        v5 = v9[v7];
        v9[v7] = *v4;
        *v4 = v5;
        result = (unsigned __int8)v9[(unsigned __int8)(v5 + v9[v7])];
        *(_BYTE *)(v2 - 1) ^= result;
        --v3;
      }
      while ( v3 != 0 );
    }
  }
  return result;
}
