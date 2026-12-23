void __cdecl BuildCatchObjectInternal<__FrameHandler3>(
        EHExceptionRecord *a1,
        int *a2,
        const _s_HandlerType *a3,
        const _s_CatchableType *a4)
{
  int *v4; // edi
  int v5; // eax
  void *v6; // eax
  void *v7; // eax

  if ( (a3->adjectives & 0x80000000) == 0 )
    v4 = (int *)((char *)a2 + a3->dispCatchObj + 12);
  else
    v4 = a2;
  v5 = BuildCatchObjectHelperInternal<__FrameHandler3>(a1, a2, a3, a4) - 1;
  if ( v5 != 0 )
  {
    if ( v5 == 1 )
    {
      v6 = (void *)__AdjustPointer((int)a1->params.pExceptionObject, &a4->thisDisplacement.mdisp);
      _CallMemberFunction2(v4, a4->copyFunction, v6, 1);
    }
  }
  else
  {
    v7 = (void *)__AdjustPointer((int)a1->params.pExceptionObject, &a4->thisDisplacement.mdisp);
    _CallMemberFunction1(v4, a4->copyFunction, v7);
  }
}
