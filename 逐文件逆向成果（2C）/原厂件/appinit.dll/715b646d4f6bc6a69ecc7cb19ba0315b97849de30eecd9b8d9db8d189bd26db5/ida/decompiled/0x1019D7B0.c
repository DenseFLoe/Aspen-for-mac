int __cdecl sub_1019D7B0(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v8; // eax
  _BYTE v9[216]; // [esp+4h] [ebp-D8h] BYREF

  if ( a4 != 0
    || (v4 = sub_100F5B70(a1), (sub_10035C10(v4) & 0xF0007) == 4)
    || (v5 = sub_100F5B70(a1), (sub_10035C10(v5) & 0xF0007) == 3) )
  {
    v8 = sub_10141F70(a1);
    sub_101B7550(a2, v8);
    return 1;
  }
  else
  {
    sub_101B7550(a2, v9);
    v6 = sub_10141F70(a1);
    sub_101B74C0(v9, v6);
    sub_10141B90(v9, 0xD8u);
    return 1;
  }
}
