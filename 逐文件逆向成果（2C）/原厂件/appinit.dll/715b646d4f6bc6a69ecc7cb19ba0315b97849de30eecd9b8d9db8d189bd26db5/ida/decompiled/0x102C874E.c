bool __acrt_has_user_matherr()
{
  return __ROR4__(user_matherr ^ __security_cookie, __security_cookie & 0x1F) != 0;
}
