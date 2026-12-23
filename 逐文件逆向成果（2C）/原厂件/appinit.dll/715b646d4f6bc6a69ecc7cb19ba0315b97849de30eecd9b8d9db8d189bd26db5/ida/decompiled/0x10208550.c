int __stdcall sub_10208550(HMODULE a1, int a2, int a3)
{
  HMODULE v3; // eax

  v3 = hDll;
  if ( a2 == 1 )
    v3 = a1;
  hDll = v3;
  return 1;
}
