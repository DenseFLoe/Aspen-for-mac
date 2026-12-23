const unsigned __int16 *__cdecl __pctype_func()
{
  const unsigned __int16 **v0; // ecx
  int v1; // eax
  const unsigned __int16 **v3; // [esp+0h] [ebp-4h] BYREF

  v3 = v0;
  v1 = __acrt_getptd();
  v3 = *(const unsigned __int16 ***)(v1 + 76);
  __acrt_update_locale_info(v1, &v3);
  return *v3;
}
