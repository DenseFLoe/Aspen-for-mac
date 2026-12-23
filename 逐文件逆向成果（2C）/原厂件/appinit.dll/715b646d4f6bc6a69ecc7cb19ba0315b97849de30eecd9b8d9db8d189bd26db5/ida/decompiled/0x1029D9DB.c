void __stdcall _CallMemberFunction2(
        void *const a1,
        void (__thiscall *a2)(void *const, void *const, int),
        void *const a3,
        int a4)
{
  a2(a1, a3, a4);
}
