char *__cdecl _strupr(char *String)
{
  char v2; // cl
  char *v3; // esi

  if ( __acrt_locale_changed_data != 0 )
  {
    _strupr_s_l(String, 0xFFFFFFFF, nullptr);
    return String;
  }
  else if ( String != nullptr )
  {
    v2 = *String;
    v3 = String;
    while ( v2 != 0 )
    {
      if ( (unsigned __int8)(v2 - 97) <= 0x19u )
        *v3 = v2 - 32;
      v2 = *++v3;
    }
    return String;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return nullptr;
  }
}
