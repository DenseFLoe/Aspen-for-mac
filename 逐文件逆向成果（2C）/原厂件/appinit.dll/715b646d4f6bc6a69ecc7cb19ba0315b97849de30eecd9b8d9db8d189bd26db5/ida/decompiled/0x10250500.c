_DWORD *sub_10250500()
{
  _DWORD *result; // eax
  int v1; // ebx
  int *v2; // eax
  unsigned int v3; // edx
  unsigned int v4; // esi
  wchar_t *v5; // eax
  size_t v6; // [esp+4h] [ebp-60h] BYREF
  void *v7[8]; // [esp+24h] [ebp-40h] BYREF
  int v8[4]; // [esp+44h] [ebp-20h] BYREF
  int v9; // [esp+54h] [ebp-10h] BYREF
  unsigned int v10; // [esp+58h] [ebp-Ch]
  int v11; // [esp+5Ch] [ebp-8h]
  int v12; // [esp+60h] [ebp-4h]

  result = malloc(0x10u);
  v1 = (int)result;
  if ( result != nullptr )
  {
    sub_10235970(result);
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    memset(v7, 0, sizeof(v7));
    if ( OldFileName != nullptr )
    {
      qmemcpy(v7, (const void *)sub_1024EE10((char **)&v6), sizeof(v7));
      v2 = sub_1024ECF0(v8, (const char *)v7[2]);
      v9 = *v2;
      v3 = v2[1];
      v10 = v3;
      v11 = v2[2];
      v12 = v2[3];
    }
    else
    {
      v3 = v10;
    }
    v4 = 0;
    if ( v3 != 0 )
    {
      do
      {
        v5 = _wcsdup(*(const wchar_t **)(v9 + 4 * v4));
        sub_102353C0(v1, (int)v5);
        ++v4;
      }
      while ( v4 < v10 );
    }
    sub_10235710((int)&v9, 1);
    sub_1024E1A0(v7);
    return (_DWORD *)v1;
  }
  return result;
}
