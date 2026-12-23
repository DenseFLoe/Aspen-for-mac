int __cdecl sub_10005017(int a1)
{
  char *v1; // esi
  int result; // eax
  size_t v3; // eax
  char *v4; // eax
  char *v5; // edi
  size_t v6; // eax
  size_t v7; // eax
  _WORD *v8; // eax
  size_t v9; // eax
  int v10; // [esp-8h] [ebp-854h]
  wchar_t String[1024]; // [esp+4h] [ebp-848h] BYREF
  char Source[64]; // [esp+804h] [ebp-48h] BYREF
  wchar_t Dest[3]; // [esp+844h] [ebp-8h] BYREF
  char v14; // [esp+84Bh] [ebp-1h] BYREF

  v14 = 46;
  memset(Source, 0, sizeof(Source));
  v1 = (char *)(a1 + 72);
  result = sub_100142BD((char *)(a1 + 72), 0x40u);
  if ( result == 0 )
  {
    sub_10013B65(v1, 64);
    v3 = strlen(v1);
    v4 = (char *)sub_10014645(v3 + 1);
    v5 = v4;
    if ( v4 != nullptr )
    {
      strcpy(v4, v1);
      v6 = strlen(v1);
      sub_10013B38(String, 1024, v5, v6 + 1);
      sub_10013B38(Dest, 1, &v14, 1u);
      v7 = j__wcslen(String);
      v8 = (_WORD *)sub_10013A25(String, v7, Dest[0], 0);
      if ( v8 != nullptr )
        *v8 = 0;
      v10 = j__wcslen(String) + 1;
      v9 = strlen(v1);
      sub_1001381E(v5, v9 + 1, String, v10);
      strcpy(v1, v5);
      if ( sub_100138F1(v1) != 0 )
        sub_10002B8C(v1);
      sub_10013612(v1, (int)Source, 0x40u);
      strcpy(v1, Source);
      free(v5);
      return 0;
    }
    else
    {
      return -939519993;
    }
  }
  return result;
}
