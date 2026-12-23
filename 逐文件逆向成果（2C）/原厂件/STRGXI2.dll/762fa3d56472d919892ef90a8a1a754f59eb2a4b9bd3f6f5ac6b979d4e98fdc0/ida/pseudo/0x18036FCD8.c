void __stdcall __noreturn CxxThrowException(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _ThrowInfo *v2; // rbx
  __int64 v4; // rcx
  PVOID v5; // rdx
  int v6; // eax
  ULONG_PTR Arguments[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10h]
  PVOID BaseOfImage; // [rsp+70h] [rbp+10h] BYREF

  v2 = pThrowInfo;
  *(_OWORD *)Arguments = xmmword_1803F82B0;
  v8 = xmmword_1803F82C0;
  if ( pThrowInfo != nullptr && (pThrowInfo->attributes & 0x10) != 0 )
  {
    v4 = *(_QWORD *)pExceptionObject - 8LL;
    v2 = *(_ThrowInfo **)(*(_QWORD *)v4 + 48LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
  }
  Arguments[1] = (ULONG_PTR)pExceptionObject;
  *(_QWORD *)&v8 = v2;
  v5 = RtlPcToFileHeader(v2, &BaseOfImage);
  BaseOfImage = v5;
  *((_QWORD *)&v8 + 1) = v5;
  if ( v2 != nullptr )
  {
    if ( (v2->attributes & 8) != 0 )
    {
      LODWORD(Arguments[0]) = 26820608;
    }
    else
    {
      v6 = Arguments[0];
      if ( v5 == nullptr )
        v6 = 26820608;
      LODWORD(Arguments[0]) = v6;
    }
  }
  RaiseException(0xE06D7363, 1u, 4u, Arguments);
}
