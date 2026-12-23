int sub_101EE4B0()
{
  _UNKNOWN ***v0; // esi
  _UNKNOWN ***v1; // ecx

  sub_102086E0(&dword_1040F884);
  v0 = off_103D70E4;
  v1 = (_UNKNOWN ***)off_103D70E8;
  for ( xmmword_1040F840 = xmmword_102D5B10; v0 < v1; ++v0 )
  {
    if ( *v0 != nullptr )
    {
      ((void (__stdcall *)(int))(*v0)[7])(1);
      v1 = (_UNKNOWN ***)off_103D70E8;
    }
  }
  dword_1040F884 = (int)&CappinitModule::`vftable';
  return atexit(sub_102D1CA0);
}
