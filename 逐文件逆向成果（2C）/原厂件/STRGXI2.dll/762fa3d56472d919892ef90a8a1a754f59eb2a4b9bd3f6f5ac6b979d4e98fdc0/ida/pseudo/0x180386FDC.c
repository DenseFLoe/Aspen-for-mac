void __fastcall __SetUnwindTryBlock(unsigned __int64 *a1, _xDISPATCHER_CONTEXT *a2, const _s_FuncInfo *a3, int a4)
{
  unsigned __int64 v6; // rcx
  __int64 dispUwindHelp; // rax
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v6 = *_GetEstablisherFrame(a1, a2, a3, &v8);
  dispUwindHelp = a3->dispUwindHelp;
  v8 = v6;
  if ( a4 > *(_DWORD *)(dispUwindHelp + v6 + 4) )
    *(_DWORD *)(dispUwindHelp + v6 + 4) = a4;
}
