void __fastcall _FrameUnwindToState(unsigned __int64 *a1, _xDISPATCHER_CONTEXT *a2, _s_FuncInfo *a3, __ehstate_t a4)
{
  __ehstate_t CurrentState; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 dispUnwindMap; // rcx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 ImageBase; // [rsp+28h] [rbp-40h]

  ImageBase = GetImageBase();
  CurrentState = __GetCurrentState(a1, a2, a3);
  v10 = getptd(v9);
  ++*(_DWORD *)(v10 + 256);
  while ( CurrentState != -1 && CurrentState > a4 )
  {
    if ( CurrentState <= -1 || CurrentState >= a3->maxState )
      _inconsistency();
    v12 = CurrentState;
    CurrentState = *(_DWORD *)(a3->dispUnwindMap + GetImageBase() + 8LL * CurrentState);
    v13 = GetImageBase();
    dispUnwindMap = a3->dispUnwindMap;
    if ( *(_DWORD *)(dispUnwindMap + v13 + 8 * v12 + 4) != 0 )
    {
      v14 = *(int *)(a3->dispUnwindMap + GetImageBase() + 8 * v12 + 4);
      v15 = v14 + GetImageBase();
    }
    else
    {
      v15 = 0;
    }
    if ( v15 != 0 )
    {
      __SetState(a1, a2, a3, CurrentState);
      if ( *(_DWORD *)(a3->dispUnwindMap + GetImageBase() + 8 * v12 + 4) != 0 )
      {
        v16 = *(int *)(a3->dispUnwindMap + GetImageBase() + 8 * v12 + 4);
        v17 = v16 + GetImageBase();
      }
      else
      {
        v17 = 0;
      }
      CallSettingFrame(v17, a1, 259);
      SetImageBase(ImageBase);
    }
  }
  if ( *(int *)(getptd(dispUnwindMap) + 256) > 0 )
  {
    v19 = getptd(v18);
    --*(_DWORD *)(v19 + 256);
  }
  if ( CurrentState != -1 && CurrentState > a4 )
    _inconsistency();
  __SetState(a1, a2, a3, CurrentState);
}
