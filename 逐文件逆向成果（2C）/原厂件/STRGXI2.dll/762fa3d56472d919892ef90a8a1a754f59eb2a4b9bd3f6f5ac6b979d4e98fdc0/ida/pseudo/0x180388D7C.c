__int64 __fastcall updatetlocinfoEx_nolock(char **a1, __int64 a2)
{
  char *v3; // rbx

  if ( a2 == 0 || a1 == nullptr )
    return 0;
  v3 = *a1;
  if ( *a1 != (char *)a2 )
  {
    *a1 = (char *)a2;
    _addlocaleref(a2);
    if ( v3 != nullptr )
    {
      _removelocaleref((__int64)v3);
      if ( *(_DWORD *)v3 == 0 && v3 != (char *)&unk_1804D7A90 )
        _freetlocinfo(v3);
    }
  }
  return a2;
}
