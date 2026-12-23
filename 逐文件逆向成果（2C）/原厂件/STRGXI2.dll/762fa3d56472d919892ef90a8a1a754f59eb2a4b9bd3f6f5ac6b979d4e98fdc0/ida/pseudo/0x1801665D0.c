__int64 __fastcall sub_1801665D0(__int64 a1, _BYTE *a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // r8
  char v8; // al
  char v9; // al
  _BYTE v11[304]; // [rsp+20h] [rbp-188h] BYREF
  __int64 v12; // [rsp+150h] [rbp-58h] BYREF
  int v13; // [rsp+158h] [rbp-50h]
  __int16 v14; // [rsp+15Ch] [rbp-4Ch]
  _BYTE v15[32]; // [rsp+160h] [rbp-48h] BYREF

  if ( a1 == 0 || a2 == nullptr )
    return 11;
  sub_180172620(v11);
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) != 0 );
  sub_180172670(v11, a1);
  sub_180172790(v11, v15);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  sub_1801800A0(&v12, v15, 8);
  memset(a2, 0, 0x65u);
  if ( a3 == 1 )
  {
    *(_WORD *)a2 = word_1804B9300;
    v8 = byte_1804B9302;
  }
  else
  {
    if ( a3 != 2 )
      return 11;
    *(_WORD *)a2 = word_1804B9304;
    v8 = byte_1804B9306;
  }
  a2[2] = v8;
  sub_180154A90(a2, &v12, 101);
  do
    ++v6;
  while ( a2[v6] != 0 );
  v9 = sub_180166570(a2, v6);
  a2[(int)v6 + 1] = 0;
  a2[(int)v6] = v9;
  return 0;
}
