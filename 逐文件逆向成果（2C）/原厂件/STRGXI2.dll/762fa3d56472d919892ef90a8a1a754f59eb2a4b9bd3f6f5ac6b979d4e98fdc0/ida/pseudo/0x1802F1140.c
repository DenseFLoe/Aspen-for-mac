__int64 __fastcall sub_1802F1140(__int64 a1, int a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( *(_QWORD *)(a1 + 64) != 0 )
    return SetThreadPriority(*(HANDLE *)(a1 + 64), a2);
  return v3;
}
