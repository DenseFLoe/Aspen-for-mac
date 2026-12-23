void __cdecl __noreturn sub_101F2EA0(int a1, int a2)
{
  void *v2; // eax
  int v3; // eax

  v2 = (void *)sub_101F2C90();
  v3 = sub_101F2070(v2);
  RoFailFastWithErrorContext(v3);
  abort();
}
