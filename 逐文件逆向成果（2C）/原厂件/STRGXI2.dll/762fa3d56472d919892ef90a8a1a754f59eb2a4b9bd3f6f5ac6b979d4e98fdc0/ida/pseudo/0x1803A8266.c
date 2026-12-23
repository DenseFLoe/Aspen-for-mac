// attributes: thunk
int __stdcall listen(SOCKET s, int backlog)
{
  return __imp_listen(s, backlog);
}
