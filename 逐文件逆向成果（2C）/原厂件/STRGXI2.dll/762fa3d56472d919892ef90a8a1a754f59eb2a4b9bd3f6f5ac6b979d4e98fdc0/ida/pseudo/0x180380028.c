const char *__fastcall getenv_helper_nolock(const char *Str2)
{
  const char **v1; // rbx
  size_t v3; // rdi

  v1 = (const char **)qword_18054FE48;
  if ( dword_18057C2BC != 0 )
  {
    if ( qword_18054FE48 != nullptr
      || qword_18054FE50 != nullptr
      && (unsigned int)_wtomb_environ() == 0
      && (v1 = (const char **)qword_18054FE48, qword_18054FE48 != nullptr) )
    {
      if ( Str2 != nullptr )
      {
        v3 = strlen(Str2);
        while ( *v1 != nullptr )
        {
          if ( strlen(*v1) > v3
            && (*v1)[v3] == 61
            && mbsnbicoll((const unsigned __int8 *)*v1, (const unsigned __int8 *)Str2, v3) == 0 )
          {
            return &(*v1)[v3 + 1];
          }
          ++v1;
        }
      }
    }
  }
  return nullptr;
}
