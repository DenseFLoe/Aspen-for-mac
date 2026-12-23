char __stdcall sub_10225390(_DWORD *a1, int *a2)
{
  char *Str; // [esp+4h] [ebp-Ch]
  int v4; // [esp+8h] [ebp-8h]
  char v5; // [esp+Fh] [ebp-1h]

  v5 = 0;
  Str = (char *)sub_102189E0(a1);
  v4 = sub_1000DE97(Str);
  if ( a2 != nullptr )
    *a2 = v4;
  if ( v4 == 0 )
    return 1;
  return v5;
}
