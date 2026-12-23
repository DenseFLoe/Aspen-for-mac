void __fastcall __FrameUnwindToEmptyState(unsigned __int64 *a1, _xDISPATCHER_CONTEXT *a2, _s_FuncInfo *a3)
{
  unsigned __int64 *EstablisherFrame; // r14
  int v6; // eax
  unsigned int nTryBlocks; // ebx
  int v8; // esi
  __int64 v9; // rcx
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  EstablisherFrame = _GetEstablisherFrame(a1, a2, a3, &v10);
  v6 = __StateFromControlPc(a3, a2);
  nTryBlocks = a3->nTryBlocks;
  v8 = v6;
  while ( nTryBlocks != 0 )
  {
    v9 = a3->dispTryBlockMap + *(_QWORD *)(getptd() + 296) + 20LL * --nTryBlocks;
    if ( v8 > *(_DWORD *)(v9 + 4) && v8 <= *(_DWORD *)(v9 + 8) )
      break;
  }
  _FrameUnwindToState(EstablisherFrame, a2, a3);
}
