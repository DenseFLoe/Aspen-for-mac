unsigned __int64 __fastcall sub_1802F1E00(__int64 a1, int a2)
{
  unsigned __int64 result; // rax
  _DWORD *i; // [rsp+20h] [rbp-68h]
  _QWORD v4[3]; // [rsp+70h] [rbp-18h] BYREF

  for ( i = *(_DWORD **)a1; ; ++i )
  {
    result = i != *(_DWORD **)(a1 + 8);
    if ( i == *(_DWORD **)(a1 + 8) )
      break;
    if ( *i == a2 )
      return (unsigned __int64)sub_1802F1AF0(a1, v4, (__int64)i);
  }
  return result;
}
