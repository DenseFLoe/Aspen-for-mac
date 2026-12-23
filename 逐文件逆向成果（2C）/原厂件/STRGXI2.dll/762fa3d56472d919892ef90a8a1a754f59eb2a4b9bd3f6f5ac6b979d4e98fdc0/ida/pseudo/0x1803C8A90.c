void std::`dynamic atexit destructor for 'classic_locale''()
{
  void (__fastcall ***v0)(_QWORD, __int64); // rax

  if ( qword_18054F1F0 != 0 )
  {
    v0 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18054F1F0 + 16LL))(qword_18054F1F0);
    if ( v0 != nullptr )
      (**v0)(v0, 1);
  }
}
