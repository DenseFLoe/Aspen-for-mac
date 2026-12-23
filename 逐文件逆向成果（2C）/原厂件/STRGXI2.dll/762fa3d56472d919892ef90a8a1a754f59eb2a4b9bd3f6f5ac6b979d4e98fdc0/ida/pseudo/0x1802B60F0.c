__int64 __fastcall sub_1802B60F0(__int64 a1, _QWORD *a2)
{
  HRESULT Instance; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr )
    return 2147500035LL;
  Instance = 0;
  if ( *(_QWORD *)(a1 + 64) == 0 )
    Instance = CoCreateInstance(&stru_1803E05B0, nullptr, 1u, &stru_1803DD7D8, (LPVOID *)(a1 + 64));
  if ( Instance >= 0 )
  {
    *a2 = *(_QWORD *)(a1 + 64);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 8LL))(*(_QWORD *)(a1 + 64));
  }
  return (unsigned int)Instance;
}
