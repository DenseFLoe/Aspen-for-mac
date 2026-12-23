// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1269(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180248C30((_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL));
  }
  return result;
}
