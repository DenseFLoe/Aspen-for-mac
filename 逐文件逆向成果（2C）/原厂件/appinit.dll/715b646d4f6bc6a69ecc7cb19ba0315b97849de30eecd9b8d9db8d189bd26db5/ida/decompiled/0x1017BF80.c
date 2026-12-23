void *__cdecl sub_1017BF80(int a1, int a2, int a3)
{
  void *result; // eax
  int v4; // ebx
  int v5; // ebp
  _BYTE v6[64]; // [esp+Ch] [ebp-240h] BYREF
  _BYTE v7[64]; // [esp+4Ch] [ebp-200h] BYREF
  _BYTE v8[64]; // [esp+8Ch] [ebp-1C0h] BYREF
  _DWORD v9[16]; // [esp+CCh] [ebp-180h] BYREF
  _BYTE v10[64]; // [esp+10Ch] [ebp-140h] BYREF
  _BYTE v11[192]; // [esp+14Ch] [ebp-100h] BYREF
  _BYTE v12[64]; // [esp+20Ch] [ebp-40h] BYREF

  result = (void *)sub_1017C120(a1, a2);
  if ( a3 != 0 )
  {
    sub_1017BE30((int)v6, a2, 0);
    sub_1017C120(v11, v6);
    sub_1019A7B0(v10, v8, a1 + 192);
    qmemcpy(v8, v10, sizeof(v8));
    sub_1017ACB0((int)v6, a1, 0);
    sub_1017C120(a1 + 256, v6);
    if ( 1 << a3 > 2 )
    {
      v4 = a1 + 640;
      v5 = (1 << a3) - 2;
      do
      {
        sub_1019A7B0(v10, v8, v12);
        qmemcpy(v8, v10, sizeof(v8));
        sub_1017ACB0((int)v6, (int)v11, 0);
        sub_1019A730(v4 - 128, v7, v6);
        sub_10199E20(v4 - 64, v6, v7);
        sub_1019AAD0(v4, v9, 78164);
        sub_1019A730(v4, &unk_103912B8, v4);
        sub_10199E20(v4 + 64, v8, v8);
        v4 += 256;
        --v5;
      }
      while ( v5 != 0 );
    }
    sub_10141B90(v6, 0x100u);
    return sub_10141B90(v11, 0x100u);
  }
  return result;
}
