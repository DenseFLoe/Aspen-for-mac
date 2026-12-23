__int16 __stdcall sub_1009B600(_BYTE *a1, int a2)
{
  _BYTE v3[176]; // [esp+4h] [ebp-C4h] BYREF
  char v4; // [esp+B4h] [ebp-14h] BYREF
  int v5; // [esp+B5h] [ebp-13h]
  int v6; // [esp+B9h] [ebp-Fh]
  int v7; // [esp+BDh] [ebp-Bh]
  __int16 v8; // [esp+C1h] [ebp-7h]
  char v9; // [esp+C3h] [ebp-5h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  sub_100B8A60(a2, &v4);
  if ( (*a1 & 4) != 0 )
  {
    sub_100B7E70(v3, &v4);
    sub_100B7650(v3, a1 + 16, 144);
  }
  return 0;
}
