int __cdecl sub_10236C10(int a1)
{
  wchar_t *v2; // esi
  wchar_t *v3; // edi
  wchar_t *v4; // ecx
  __int16 v5; // ax
  CHAR *v6; // edi
  wchar_t *v7; // eax
  __int16 v8; // cx
  int v9; // esi
  _DWORD v10[41]; // [esp+0h] [ebp-148h] BYREF
  _BYTE v11[164]; // [esp+A4h] [ebp-A4h] BYREF

  if ( dword_103D7364 == 0 )
    return 8;
  qmemcpy(v11, (const void *)sub_102372C0(v10, 1), sizeof(v11));
  v2 = (wchar_t *)sub_102476F0(1, v11, a1);
  v3 = (wchar_t *)sub_1023AB30(&unk_102D9F18);
  if ( (unsigned __int8)sub_1023A010(v2, v3, 0x30u, 49) == 0 && byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9F3C);
  if ( v3 != nullptr )
  {
    v4 = v3;
    do
      v5 = *v4++;
    while ( v5 != 0 );
    memset(v3, 0, 2 * (v4 - (v3 + 1)));
    free(v3);
  }
  if ( v2 == nullptr )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(1, "x", "Nhky|ih)hy{rcn;dz;hdkyp5");
    return 2;
  }
  sub_1023E010(v11);
  sub_1024DDF0();
  v6 = (CHAR *)sub_10249E20(1, v2);
  v7 = v2;
  do
    v8 = *v7++;
  while ( v8 != 0 );
  memset(v2, 0, 2 * (v7 - (v2 + 1)));
  free(v2);
  if ( v6 == nullptr )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(1, "x", "Q+xbgohgoQ+;zhh-GNAE5");
    return 2;
  }
  v9 = sub_1023FEF0(v6);
  memset(v6, 0, strlen(v6));
  free(v6);
  return 2 * (v9 != 0) + 1;
}
