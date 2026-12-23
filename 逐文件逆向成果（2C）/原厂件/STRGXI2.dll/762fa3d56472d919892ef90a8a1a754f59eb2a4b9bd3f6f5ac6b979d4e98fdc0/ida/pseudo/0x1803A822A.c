// attributes: thunk
struct servent *__stdcall getservbyport(int port, const char *proto)
{
  return __imp_getservbyport(port, proto);
}
