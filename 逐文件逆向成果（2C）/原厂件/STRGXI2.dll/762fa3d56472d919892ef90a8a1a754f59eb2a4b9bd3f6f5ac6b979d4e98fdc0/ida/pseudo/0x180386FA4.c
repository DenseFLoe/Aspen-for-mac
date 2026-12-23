__int64 __fastcall __GetUnwindTryBlock(unsigned __int64 *a1, _xDISPATCHER_CONTEXT *a2, const _s_FuncInfo *a3)
{
  unsigned __int64 v4; // rcx
  __int64 dispUwindHelp; // rax
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = *_GetEstablisherFrame(a1, a2, a3, &v7);
  dispUwindHelp = a3->dispUwindHelp;
  v7 = v4;
  return *(unsigned int *)(dispUwindHelp + v4 + 4);
}
