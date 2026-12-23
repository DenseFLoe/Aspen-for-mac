_BOOL8 __fastcall sub_18030F960(__int64 a1, _DWORD *a2)
{
  int v3; // [rsp+24h] [rbp-B4h]
  char name[144]; // [rsp+30h] [rbp-A8h] BYREF

  gethostname(name, 128);
  v3 = sub_180182A30(2, name);
  if ( a2 != nullptr )
    *a2 = v3;
  return v3 == 0;
}
