void sub_101844A0()
{
  void ***v0; // eax
  void ***v1; // esi
  void *v2; // esi

  v0 = (void ***)sub_10147F70(&dword_1053E438);
  v1 = v0;
  if ( v0 != nullptr )
  {
    sub_10184520(v0);
    sub_10147A00(*v1);
    sub_100F4610(v1);
    sub_10148090(&dword_1053E438, nullptr);
  }
  sub_101A4B10();
  v2 = sub_10147F70(&dword_1053E434);
  if ( sub_10148090(&dword_1053E434, nullptr) )
    sub_100F4610(v2);
}
