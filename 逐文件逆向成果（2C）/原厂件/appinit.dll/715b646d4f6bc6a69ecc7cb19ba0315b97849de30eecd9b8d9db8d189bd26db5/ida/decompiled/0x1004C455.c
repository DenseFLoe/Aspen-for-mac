int __cdecl sub_1004C455(char *Str2, char *a2)
{
  _BYTE v3[4]; // [esp+0h] [ebp-14h] BYREF
  _BYTE v4[4]; // [esp+4h] [ebp-10h] BYREF
  _BYTE v5[4]; // [esp+8h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  if ( dword_1051D030 == 1 )
    return 0;
  sub_10086030(v3, &v7, &v6, v4, v5);
  if ( v7 != 0 )
    return sub_101F47F0();
  else
    return sub_100862B5(Str2, a2, v6);
}
