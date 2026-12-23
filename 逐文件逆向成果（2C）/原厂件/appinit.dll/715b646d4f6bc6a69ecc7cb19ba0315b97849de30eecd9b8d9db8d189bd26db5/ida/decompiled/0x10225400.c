bool __stdcall sub_10225400(int a1, int *a2)
{
  int v3; // [esp+4h] [ebp-4h]

  v3 = sub_1000E126(a1);
  if ( a2 != nullptr )
    *a2 = v3;
  return v3 == 0;
}
