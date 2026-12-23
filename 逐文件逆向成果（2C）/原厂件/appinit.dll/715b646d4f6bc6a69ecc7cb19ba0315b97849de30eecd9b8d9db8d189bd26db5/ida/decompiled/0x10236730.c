char __cdecl sub_10236730(LPCWCH lpWideCharStr)
{
  wchar_t *v1; // edi
  wchar_t *v3; // esi
  wchar_t *v4; // ecx
  __int16 v5; // ax
  char v6; // bl
  wchar_t *v7; // eax
  __int16 v8; // cx

  v1 = (wchar_t *)sub_10244B40(lpWideCharStr, 0);
  if ( v1 == nullptr )
    return 0;
  v3 = (wchar_t *)sub_1023AB30("1Lcylichw@hxe`uhZ~cm;{hwxl&*9<-&%");
  if ( (unsigned __int8)sub_1023A010(v1, v3, 0x30u, 49) == 0 && byte_103D7430 != 0 )
    sub_1023D330(0, "x", &unk_102D9E14);
  if ( v3 != nullptr )
  {
    v4 = v3;
    do
      v5 = *v4++;
    while ( v5 != 0 );
    memset(v3, 0, 2 * (v4 - (v3 + 1)));
    free(v3);
  }
  v6 = sub_1024CD30(1, v1);
  v7 = v1;
  do
    v8 = *v7++;
  while ( v8 != 0 );
  memset(v1, 0, 2 * (v7 - (v1 + 1)));
  free(v1);
  return v6;
}
