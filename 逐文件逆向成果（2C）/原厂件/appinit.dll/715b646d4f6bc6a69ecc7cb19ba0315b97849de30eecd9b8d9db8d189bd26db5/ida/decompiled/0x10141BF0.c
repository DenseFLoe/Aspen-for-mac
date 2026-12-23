void __cdecl __noreturn sub_10141BF0(int a1, char ArgList)
{
  sub_10141D20("%s:%d: OpenSSL internal error: %s\n", ArgList);
  raise(22);
  _exit(3);
}
