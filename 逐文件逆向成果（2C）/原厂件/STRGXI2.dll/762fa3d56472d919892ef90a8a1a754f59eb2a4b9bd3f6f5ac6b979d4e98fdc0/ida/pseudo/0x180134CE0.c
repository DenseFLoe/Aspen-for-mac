__int64 __fastcall sub_180134CE0(const char *a1, int a2, FILE **a3)
{
  const char *v5; // rdx
  FILE *v6; // rax
  int *v8; // rax

  if ( a1 == nullptr || *a1 == 0 || a3 == nullptr )
    return 3501;
  v5 = aRb_41;
  if ( a2 != 1 )
    v5 = aRb_42;
  v6 = fopen(a1, v5);
  if ( v6 != nullptr )
  {
    *a3 = v6;
    return 0;
  }
  else
  {
    v8 = errno();
    return sub_18007FE60(*v8, 0xDB2u);
  }
}
