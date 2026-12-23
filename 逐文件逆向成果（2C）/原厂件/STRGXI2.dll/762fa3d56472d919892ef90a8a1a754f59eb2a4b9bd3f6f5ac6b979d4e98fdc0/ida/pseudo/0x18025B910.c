unsigned __int64 __fastcall sub_18025B910(__int64 a1)
{
  unsigned __int64 result; // rax
  _DWORD v2[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 72) != 0 )
    **(_DWORD **)(a1 + 72) = 0;
  result = (unsigned int)(char)sub_1803214C0(*(unsigned int *)(a1 + 64), v2);
  if ( (_DWORD)result != 0 )
  {
    result = *(_QWORD *)(a1 + 72);
    *(_DWORD *)result = v2[0];
  }
  return result;
}
