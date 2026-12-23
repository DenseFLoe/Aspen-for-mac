__int64 __fastcall sub_18028CE10(__int64 a1)
{
  __int64 result; // rax
  PVOID v2; // rax
  unsigned __int64 i; // [rsp+20h] [rbp-28h]
  PVOID *v4; // [rsp+28h] [rbp-20h]

  result = a1;
  if ( *(_DWORD *)a1 != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 16); i < *(_QWORD *)(a1 + 24); i += 8LL )
    {
      if ( *(_QWORD *)i != 0 )
      {
        v4 = *(PVOID **)(*(_QWORD *)i + 32LL);
        if ( *v4 != nullptr )
        {
          v2 = DecodePointer(*v4);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v2 + 16LL))(v2);
          *v4 = nullptr;
        }
      }
    }
    sub_18028CF00(a1 + 32);
    *(_DWORD *)a1 = 0;
    return a1;
  }
  return result;
}
