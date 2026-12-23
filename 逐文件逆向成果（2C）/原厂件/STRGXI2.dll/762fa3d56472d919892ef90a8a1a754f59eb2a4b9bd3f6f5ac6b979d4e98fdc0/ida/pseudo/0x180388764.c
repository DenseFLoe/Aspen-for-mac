float __cdecl strtof(const char *String, char **EndPtr)
{
  float v3; // [rsp+40h] [rbp+18h] BYREF

  _crt_atoflt_l(&v3, String, 0, EndPtr);
  return v3;
}
