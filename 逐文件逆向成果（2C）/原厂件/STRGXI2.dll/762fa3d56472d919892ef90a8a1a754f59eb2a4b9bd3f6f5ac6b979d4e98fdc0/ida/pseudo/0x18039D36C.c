char *__fastcall DName::getString(DName *this, char *a2, char *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)this;
  if ( v3 != 0 )
    return (*(char *(__fastcall **)(__int64, char *, char *))(*(_QWORD *)v3 + 16LL))(v3, a2, a3);
  else
    return a2;
}
