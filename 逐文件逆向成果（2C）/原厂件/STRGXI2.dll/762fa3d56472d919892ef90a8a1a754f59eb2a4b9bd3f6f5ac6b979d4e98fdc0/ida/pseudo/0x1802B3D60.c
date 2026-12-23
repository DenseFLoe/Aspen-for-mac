__int64 __fastcall sub_1802B3D60(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // [rsp+20h] [rbp-48h]
  __int64 *i; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-38h]
  PVOID *v8; // [rsp+38h] [rbp-30h]
  PVOID Ptr; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v10)(PVOID, __int64, _QWORD *); // [rsp+48h] [rbp-20h]
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( a4 == nullptr )
    return 2147500035LL;
  *a4 = 0;
  if ( a1 == 0 )
    return 2147942487LL;
  if ( *(_DWORD *)a1 == 0 )
    return 2147549183LL;
  v5 = 0;
  for ( i = *(__int64 **)(a1 + 16); (unsigned __int64)i < *(_QWORD *)(a1 + 24); ++i )
  {
    if ( *i != 0 )
    {
      v7 = *i;
      if ( *(_QWORD *)(*i + 16) != 0 && (unsigned int)sub_1802BA890(a2, *(_QWORD *)v7) != 0 )
      {
        v8 = *(PVOID **)(v7 + 32);
        if ( *v8 == nullptr )
        {
          sub_1802B1C20((__int64)v11, a1 + 32, 0);
          v5 = sub_1802B6780(v11);
          if ( v5 < 0 )
          {
            sub_1802B22C0((__int64)v11);
            break;
          }
          if ( *v8 == nullptr )
          {
            Ptr = nullptr;
            v5 = (*(__int64 (__fastcall **)(_QWORD, const IID *, PVOID *))(v7 + 16))(
                   *(_QWORD *)(v7 + 24),
                   &stru_1803CE780,
                   &Ptr);
            if ( v5 >= 0 )
              *v8 = EncodePointer(Ptr);
          }
          sub_1802B22C0((__int64)v11);
        }
        if ( *v8 != nullptr )
        {
          v10 = (__int64 (__fastcall ***)(PVOID, __int64, _QWORD *))DecodePointer(*v8);
          v5 = (**v10)(v10, a3, a4);
        }
        break;
      }
    }
  }
  if ( *a4 == 0 && v5 == 0 )
    return (unsigned int)-2147221231;
  return (unsigned int)v5;
}
