int __cdecl sub_10163B50(_DWORD *a1, int a2, int a3)
{
  int v4; // ecx
  int v5; // [esp+0h] [ebp-10h] BYREF
  int v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]
  int v8; // [esp+Ch] [ebp-4h]

  v7 = a2;
  v5 = 0;
  v6 = 0;
  v8 = a3;
  if ( (sub_10148040(&dword_1053E1A8, (void (*)(void))sub_1015C210) ? dword_1053E1AC : 0) != 0 )
  {
    sub_10148030(dword_1054E134);
    sub_1015BC40(dword_1053E3A0, (int)sub_10163D30, (int)&v5);
    v4 = v5;
    if ( v5 != 0 )
    {
      ++*(_DWORD *)(v5 + 80);
      v4 = v5;
    }
    *a1 = v4;
    sub_101480B0(dword_1054E134);
    return v6;
  }
  else
  {
    sub_100F7360(38, 197, 65, (int)"crypto\\engine\\tb_asnmth.c", 195);
    return 0;
  }
}
