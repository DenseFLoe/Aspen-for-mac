__int64 __fastcall sub_180157700(const char *a1, const char *a2)
{
  unsigned int v2; // ebx
  bool v4; // cc
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v9 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( a1 != nullptr && a2 != nullptr )
  {
    sscanf(a1, "%d.%d", &v9, &v7);
    sscanf(a2, "%d.%d", &v6, &v8);
    v4 = v9 <= v6;
    if ( v9 == v6 )
    {
      if ( v7 == v8 )
        return v2;
      v4 = v9 <= v6;
    }
    if ( v4 && (v9 != v6 || v7 <= v8) )
      return 0xFFFFFFFFLL;
    return 1;
  }
  return 2;
}
