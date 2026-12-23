char *__cdecl common_getenv<char>(char *String)
{
  char *v2; // [esp+10h] [ebp-1Ch]

  if ( String != nullptr && strnlen(String, 0x7FFFu) < 0x7FFF )
  {
    __acrt_lock(11);
    v2 = common_getenv_nolock<char>(String);
    __acrt_unlock(11);
    return v2;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return nullptr;
  }
}
