void *__stdcall sub_1028A600(int a1, int a2)
{
  int v2; // edi
  unsigned __int8 v3; // bl
  unsigned __int8 v4; // bh
  void *result; // eax
  _BYTE *v6; // esi
  char v7; // cl
  _BYTE v8[256]; // [esp+8h] [ebp-104h] BYREF

  v2 = a1;
  v3 = 0;
  v4 = 0;
  result = memset(v8, 0, sizeof(v8));
  if ( a1 != 0 && a2 != 0 )
  {
    sub_10263900(v8, 0x100u, &byte_104E6710, 0x100u);
    do
    {
      ++v3;
      ++v2;
      v6 = &v8[v3];
      v4 += *v6;
      v7 = v8[v4];
      v8[v4] = *v6;
      *v6 = v7;
      result = (void *)(unsigned __int8)v8[(unsigned __int8)(v7 + v8[v4])];
      *(_BYTE *)(v2 - 1) ^= (unsigned __int8)result;
      --a2;
    }
    while ( a2 != 0 );
  }
  return result;
}
