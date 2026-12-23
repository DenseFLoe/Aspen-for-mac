char __fastcall DName::getLastChar(DName *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    return (*(char (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return 0;
}
