int __cdecl sub_1007FB14(_DWORD *Src, int a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  int v7; // eax
  int v8; // [esp+10h] [ebp-BCh] BYREF
  int v9[46]; // [esp+14h] [ebp-B8h] BYREF

  v8 = -1;
  sub_100149D8(2, off_10408B58[0], 874, "Entered (struct,%d) ", a2);
  if ( Src == nullptr || Src[23] != 1 )
    return 5003;
  memset(v9, 0, sizeof(v9));
  v2 = sub_100B0BAC(Src[26], 0, Src[25], Src, 8u, a2, 0);
  v3 = sub_100B130A(&v8, v2);
  v4 = v8;
  if ( v3 != 0 )
    v4 = 5008;
  v8 = v4;
  if ( v4 == 5004 )
  {
    result = sub_100B12B8(v9, Src);
    if ( result != 0 )
      return result;
    v9[10] = a2;
    sub_100149D8(2, off_10408B58[0], 909, "Creating Trial Record");
    v6 = sub_100B0EE1(Src[26], 0, Src[25], Src, 8u, (int)v9, nullptr);
    v7 = sub_100B130A(&v8, v6);
    v4 = v8;
    if ( v7 != 0 )
      v4 = 5008;
    v8 = v4;
  }
  if ( v4 == 0 )
  {
    Src[21] = a2;
    Src[24] = 0;
  }
  sub_100149D8(2, off_10408B58[0], 935, "leaving with return code :%d ", v4);
  return v8;
}
