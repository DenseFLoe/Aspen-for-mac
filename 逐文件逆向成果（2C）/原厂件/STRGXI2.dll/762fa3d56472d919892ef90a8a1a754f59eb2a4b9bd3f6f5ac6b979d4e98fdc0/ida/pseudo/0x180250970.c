__int64 __fastcall sub_180250970(__int64 a1)
{
  void *v1; // rax
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 112) & 1) != 0 )
  {
    if ( unknown_libname_269(a1) != 0 )
      unknown_libname_255(a1);
    else
      unknown_libname_253(a1);
    unknown_libname_252(a1);
    v1 = (void *)unknown_libname_252(a1);
    unknown_libname_85(a1 + 116, v1);
  }
  unknown_libname_277(a1, 0, 0, 0);
  unknown_libname_279(a1, 0, 0);
  *(_QWORD *)(a1 + 104) = 0;
  result = *(_DWORD *)(a1 + 112) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 112) = result;
  return result;
}
