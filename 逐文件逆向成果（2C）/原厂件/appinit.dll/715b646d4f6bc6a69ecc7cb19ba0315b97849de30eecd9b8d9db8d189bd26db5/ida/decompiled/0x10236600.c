char __cdecl sub_10236600(const char *a1)
{
  const WCHAR *v1; // eax
  WCHAR *v2; // ebx
  wchar_t *v4; // edi
  wchar_t *v5; // esi
  wchar_t *v6; // ecx
  __int16 v7; // ax
  char v8; // al
  wchar_t *v9; // ecx
  __int16 v10; // ax
  char *v11; // ecx
  __int16 v12; // ax
  char v13; // [esp+Bh] [ebp-1h]

  v1 = (const WCHAR *)sub_10239010(a1, strlen(a1) + 1);
  v2 = (WCHAR *)v1;
  if ( v1 == nullptr )
    return 0;
  v4 = (wchar_t *)sub_10244B40(v1, 0);
  if ( v4 != nullptr )
  {
    v5 = (wchar_t *)sub_1023AB30("1Lcylichw@hxe`uhZ~cm;{hwxl&*9<-&%");
    if ( (unsigned __int8)sub_1023A010(v4, v5, 0x30u, 49) == 0 && byte_103D7430 != 0 )
      sub_1023D330(0, "x", &unk_102D9E14);
    if ( v5 != nullptr )
    {
      v6 = v5;
      do
        v7 = *v6++;
      while ( v7 != 0 );
      memset(v5, 0, 2 * (v6 - (v5 + 1)));
      free(v5);
    }
    v8 = sub_1024CD30(1, v4);
    v9 = v4;
    v13 = v8;
    do
      v10 = *v9++;
    while ( v10 != 0 );
    memset(v4, 0, 2 * (v9 - (v4 + 1)));
    free(v4);
  }
  else
  {
    v13 = 0;
  }
  v11 = (char *)v2;
  do
  {
    v12 = *(_WORD *)v11;
    v11 += 2;
  }
  while ( v12 != 0 );
  memset(v2, 0, 2 * ((v11 - (char *)(v2 + 1)) >> 1));
  free(v2);
  return v13;
}
