char *__cdecl setlocale(int Category, const char *Locale)
{
  _DWORD v3[2]; // [esp+0h] [ebp-14h] BYREF
  int v4; // [esp+8h] [ebp-Ch] BYREF
  int v5; // [esp+Ch] [ebp-8h] BYREF

  __acrt_eagerly_load_locale_apis();
  v3[0] = &Category;
  v3[1] = &Locale;
  v5 = 4;
  v4 = 4;
  return (char *)__crt_seh_guarded_call<char *>::operator()<<lambda_f5952838e36297a1e2e9d6c748429792>,<lambda_2116bde18c9e5f34230805ea4a4660ed> &,<lambda_3c7107de1cc98bf330a3031f42c322a3>>(
                   &v4,
                   (int)v3,
                   &v5);
}
