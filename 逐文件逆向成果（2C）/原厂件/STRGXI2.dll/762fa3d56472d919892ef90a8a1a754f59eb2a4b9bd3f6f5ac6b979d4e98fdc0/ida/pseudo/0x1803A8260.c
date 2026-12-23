// attributes: thunk
SOCKET __stdcall accept(SOCKET s, struct sockaddr *addr, int *addrlen)
{
  return __imp_accept(s, addr, addrlen);
}
