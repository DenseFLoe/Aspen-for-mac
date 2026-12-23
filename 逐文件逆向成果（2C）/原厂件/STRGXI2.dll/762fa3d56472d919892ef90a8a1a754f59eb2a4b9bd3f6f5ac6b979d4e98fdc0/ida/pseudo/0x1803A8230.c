// attributes: thunk
struct servent *__stdcall getservbyname(const char *name, const char *proto)
{
  return __imp_getservbyname(name, proto);
}
