void __cdecl sub_102D1CA0()
{
  _UNKNOWN ***v0; // ecx
  _UNKNOWN ***i; // esi

  v0 = (_UNKNOWN ***)off_103D70E8;
  for ( i = off_103D70E4; i < v0; ++i )
  {
    if ( *i != nullptr )
    {
      ((void (__stdcall *)(_DWORD))(*i)[7])(0);
      v0 = (_UNKNOWN ***)off_103D70E8;
    }
  }
  sub_102088D0((int)&dword_1040F884);
}
