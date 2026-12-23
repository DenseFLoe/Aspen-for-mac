char *__cdecl asctime(const struct tm *Tm)
{
  int v1; // eax
  char **v2; // edi
  char *v3; // esi

  v1 = __acrt_getptd_noexit();
  if ( v1 == 0
    || (v2 = (char **)(v1 + 48), v1 == -48)
    || (v3 = *v2, *v2 == nullptr)
    && (*v2 = (char *)_calloc_base(0x1Au, 1u), _free_base(nullptr), v3 = *v2, *v2 == nullptr) )
  {
    v3 = (char *)&`common_asctime<char>'::`2'::static_buffer;
  }
  return common_asctime_s<char>(v3, 0x1Au, Tm) == 0 ? v3 : nullptr;
}
