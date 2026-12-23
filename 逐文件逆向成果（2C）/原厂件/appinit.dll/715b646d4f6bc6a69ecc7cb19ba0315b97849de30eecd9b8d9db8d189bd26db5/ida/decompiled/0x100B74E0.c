int __cdecl sub_100B74E0(int a1)
{
  char v2; // cl
  _DWORD v3[16]; // [esp+4h] [ebp-44h] BYREF

  if ( a1 == 0 )
    return 1;
  memset(v3, 0, sizeof(v3));
  v2 = *(_BYTE *)(a1 + 48);
  LOBYTE(v3[0]) = 53;
  v3[1] = a1;
  LOBYTE(v3[12]) = v2;
  if ( dword_105255C8(v3) != 0 )
    return BYTE1(v3[0]);
  else
    return 0;
}
