char *__cdecl strtok_s(char *String, const char *Delimiter, char **Context)
{
  if ( Context != nullptr && Delimiter != nullptr && (String != nullptr || *Context != nullptr) )
    return __acrt_strtok_s_novalidation(String, (char *)Delimiter, Context);
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return nullptr;
}
