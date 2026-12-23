unsigned __int64 *__fastcall _GetEstablisherFrame(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rdi
  int v9; // eax
  int v10; // ebp
  _DWORD *v11; // rbx
  PRUNTIME_FUNCTION v12; // rax
  unsigned int v13; // r9d
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  _DWORD *v16; // rdx
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(v4) = a3->nTryBlocks;
  v9 = __StateFromControlPc(a3, a2);
  *a4 = *a1;
  v10 = v9;
  while ( (_DWORD)v4 != 0 )
  {
    v4 = (unsigned int)(v4 - 1);
    v11 = (_DWORD *)(a2->ImageBase + a3->dispTryBlockMap + 20 * v4);
    if ( v10 > v11[1] && v10 <= v11[2] )
    {
      v12 = RtlLookupFunctionEntry(a2->ControlPc, &ImageBase, nullptr);
      v13 = v11[3];
      v14 = ImageBase + (int)v11[4];
      v15 = 0;
      if ( v13 != 0 )
      {
        v16 = (_DWORD *)(v14 + 12);
        do
        {
          if ( *v16 == (unsigned __int64)v12->BeginAddress )
            break;
          v15 = (unsigned int)(v15 + 1);
          v16 += 5;
        }
        while ( (unsigned int)v15 < v13 );
      }
      if ( (unsigned int)v15 < v13 )
      {
        *a4 = *(_QWORD *)(*(int *)(v14 + 20 * v15 + 16) + *a1);
        return a4;
      }
    }
  }
  return a4;
}
