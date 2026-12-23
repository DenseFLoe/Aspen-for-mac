__int64 __fastcall sub_1801221F0(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == 0 )
    return 5003;
  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
    result = sub_180025140(&v3);
    if ( (_DWORD)result != 0 )
      return result;
    *(_QWORD *)(a1 + 56) = v3;
  }
  return 0;
}
