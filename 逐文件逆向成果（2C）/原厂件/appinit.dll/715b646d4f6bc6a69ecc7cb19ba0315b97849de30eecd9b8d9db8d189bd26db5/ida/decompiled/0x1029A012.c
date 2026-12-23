void __stdcall _JumpToContinuation(void (__stdcall *a1)(void *, EHRegistrationNode *), EHRegistrationNode *a2)
{
  a1(a1, a2);
}
