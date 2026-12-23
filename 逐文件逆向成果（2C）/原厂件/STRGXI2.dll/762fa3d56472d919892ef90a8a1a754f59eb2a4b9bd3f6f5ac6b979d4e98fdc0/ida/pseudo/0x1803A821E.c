// attributes: thunk
struct hostent *__stdcall gethostbyaddr(const char *addr, int len, int type)
{
  return __imp_gethostbyaddr(addr, len, type);
}
