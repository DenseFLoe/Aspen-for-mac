void sub_10183C90()
{
  int v0; // eax
  void **v1; // esi
  void (__cdecl *v2)(void **); // eax

  while ( sub_10147B80((int)dword_1053E430) > 0 )
  {
    v0 = sub_10147B90((int *)dword_1053E430);
    v1 = (void **)v0;
    if ( v0 != 0 )
    {
      v2 = *(void (__cdecl **)(void **))(*(_DWORD *)v0 + 12);
      if ( v2 != nullptr )
        v2(v1);
      --*((_DWORD *)*v1 + 4);
      sub_100F4610(v1[1]);
      sub_100F4610(v1[2]);
      sub_100F4610(v1);
    }
  }
  sub_10147A00((void **)dword_1053E430);
  dword_1053E430 = nullptr;
}
