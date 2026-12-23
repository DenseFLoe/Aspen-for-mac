int __stdcall sub_10202BD0(int a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)dword_1040F83C;
  if ( a2 != 0 )
    (*(void (**)(void))(v2 + 4))();
  else
    (*(void (**)(void))(v2 + 8))();
  return 0;
}
