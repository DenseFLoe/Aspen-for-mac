__int64 __fastcall __GetCurrentState(unsigned __int64 *a1, _xDISPATCHER_CONTEXT *a2, const _s_FuncInfo *a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a3->dispUwindHelp + *a1);
  if ( (_DWORD)result == -2 )
    return __StateFromIp(a3, a2, a2->ControlPc);
  return result;
}
