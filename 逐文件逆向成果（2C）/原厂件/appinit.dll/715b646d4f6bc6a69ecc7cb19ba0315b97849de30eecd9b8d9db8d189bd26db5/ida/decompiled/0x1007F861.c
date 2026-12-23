int __cdecl sub_1007F861(_DWORD *a1)
{
  int v1; // eax
  int v2; // eax
  int v3; // ecx
  int v5[46]; // [esp+8h] [ebp-BCh] BYREF
  int v6; // [esp+C0h] [ebp-4h] BYREF

  v6 = 0;
  sub_100149D8(2, off_10408B68[0], 1290, "Entered (struct) ");
  if ( a1 == nullptr || a1[23] != 1 )
    return 5003;
  memset(v5, 0, sizeof(v5));
  v1 = sub_100B0877(a1[26], 0, a1[25], a1, 8u, (int)v5, nullptr);
  v2 = sub_100B130A(&v6, v1);
  v3 = v6;
  if ( v2 != 0 )
    v3 = 5008;
  v6 = v3;
  sub_100149D8(2, off_10408B68[0], 1311, "leaving with return code :%d ", v3);
  return v6;
}
