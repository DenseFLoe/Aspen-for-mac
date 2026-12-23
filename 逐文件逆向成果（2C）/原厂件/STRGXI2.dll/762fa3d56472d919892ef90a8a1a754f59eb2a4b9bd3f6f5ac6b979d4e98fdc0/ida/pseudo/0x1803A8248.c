// attributes: thunk
int __stdcall getpeername(SOCKET s, struct sockaddr *name, int *namelen)
{
  return __imp_getpeername(s, name, namelen);
}
