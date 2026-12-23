__int64 __fastcall _InternalCxxFrameHandler(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        _s_FuncInfo *a5,
        unsigned int a6,
        unsigned __int64 *a7,
        unsigned __int8 a8)
{
  unsigned int v12; // eax
  __ehstate_t v13; // eax
  __ehstate_t v14; // r9d
  unsigned __int64 *pExceptionObject; // rcx
  __ehstate_t pThrowImageBase; // esi
  __int64 v17; // rax
  __int64 (__fastcall *v18)(EHExceptionRecord *, unsigned __int64 *, _CONTEXT *, _xDISPATCHER_CONTEXT *, _s_FuncInfo *, unsigned int, unsigned __int64 *, _DWORD); // r10

  if ( *(_DWORD *)(getptd(a1) + 1120) == 0
    && a1->ExceptionCode != -529697949
    && (a1->ExceptionCode != -2147483607
     || a1->NumberParameters != 15
     || *(_QWORD *)&a1[1].params.magicNumber != 429065504)
    && a1->ExceptionCode != -2147483610
    && (unsigned int)a5->magicNumber >= 0x19930522
    && (a5->EHFlags & 1) != 0 )
  {
    return 1;
  }
  if ( (a1->ExceptionFlags & 0x66) != 0 )
  {
    if ( a5->maxState == 0 || a6 != 0 )
      return 1;
    v12 = a1->ExceptionFlags & 0x20;
    if ( v12 != 0 && a1->ExceptionCode == -2147483610 )
    {
      v13 = __StateFromIp(a5, a4, a3->Rip);
      if ( v13 < -1 || v13 >= a5->maxState )
        _inconsistency();
      v14 = v13;
      pExceptionObject = a2;
    }
    else
    {
      if ( v12 == 0 || a1->ExceptionCode != -2147483607 )
      {
        __FrameUnwindToEmptyState(a2, a4, a5);
        return 1;
      }
      pThrowImageBase = (__ehstate_t)a1->params.pThrowImageBase;
      if ( pThrowImageBase < -1 || pThrowImageBase >= a5->maxState )
        _inconsistency();
      pExceptionObject = (unsigned __int64 *)a1->params.pExceptionObject;
      v14 = (__ehstate_t)a1->params.pThrowImageBase;
    }
    _FrameUnwindToState(pExceptionObject, a4, a5, v14);
  }
  else if ( a5->nTryBlocks != 0
         || (unsigned int)a5->magicNumber >= 0x19930521
         && (a5->dispESTypeList == 0 ? (v17 = 0) : (v17 = a5->dispESTypeList + GetImageBase()), v17 != 0) )
  {
    if ( a1->ExceptionCode == -529697949 && a1->NumberParameters >= 3 && a1->params.magicNumber > 0x19930522 )
    {
      v18 = a1->params.pThrowInfo->pForwardCompat != 0
          ? (__int64 (__fastcall *)(EHExceptionRecord *, unsigned __int64 *, _CONTEXT *, _xDISPATCHER_CONTEXT *, _s_FuncInfo *, unsigned int, unsigned __int64 *, _DWORD))(GetThrowImageBase() + a1->params.pThrowInfo->pForwardCompat)
          : nullptr;
      if ( v18 != nullptr )
        return v18(a1, a2, a3, a4, a5, a6, a7, a8);
    }
    FindHandler(a1, a2, a3, a4, a5, a8, a6, a7);
  }
  return 1;
}
