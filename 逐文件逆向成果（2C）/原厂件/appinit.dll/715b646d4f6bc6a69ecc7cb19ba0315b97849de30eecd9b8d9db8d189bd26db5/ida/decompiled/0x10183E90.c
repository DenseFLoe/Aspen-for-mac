void __cdecl sub_10183E90(int a1)
{
  int i; // esi
  void **v2; // eax
  void **v3; // edi

  sub_10183C90();
  for ( i = sub_10147B80((int)dword_1053E42C) - 1; i >= 0; --i )
  {
    v2 = (void **)sub_10147D40((int *)dword_1053E42C, i);
    v3 = v2;
    if ( (int)v2[4] <= 0 && *v2 != nullptr || a1 != 0 )
    {
      sub_10147950((int *)dword_1053E42C, i);
      sub_101A4740(*v3);
      sub_100F4610(v3[1]);
      sub_100F4610(v3);
    }
  }
  if ( sub_10147B80((int)dword_1053E42C) == 0 )
  {
    sub_10147A00((void **)dword_1053E42C);
    dword_1053E42C = nullptr;
  }
}
