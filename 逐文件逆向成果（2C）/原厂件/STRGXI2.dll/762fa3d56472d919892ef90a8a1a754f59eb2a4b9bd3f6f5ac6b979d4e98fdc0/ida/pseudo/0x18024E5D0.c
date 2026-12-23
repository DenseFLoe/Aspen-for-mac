__int64 __fastcall sub_18024E5D0(__int64 a1, const void *a2, size_t a3, int a4)
{
  __int64 result; // rax
  char *v5; // [rsp+20h] [rbp-18h]
  char *v6; // [rsp+28h] [rbp-10h]

  *(_QWORD *)(a1 + 104) = 0;
  result = a1;
  *(_DWORD *)(a1 + 112) = a4;
  if ( a3 != 0 )
  {
    result = *(_DWORD *)(a1 + 112) & 6;
    if ( (_DWORD)result != 6 )
    {
      v5 = std::allocator<char>::allocate((std::allocator<char> *)(a1 + 116), a3);
      unknown_libname_84(v5, a2, a3);
      *(_QWORD *)(a1 + 104) = &v5[a3];
      if ( (*(_DWORD *)(a1 + 112) & 4) == 0 )
        unknown_libname_277(a1, v5, v5, &v5[a3]);
      if ( (*(_DWORD *)(a1 + 112) & 2) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 112) & 0x18) != 0 )
          v6 = &v5[a3];
        else
          v6 = v5;
        unknown_libname_278(a1, v5, v6, &v5[a3]);
        if ( unknown_libname_260(a1) == 0 )
          unknown_libname_277(a1, v5, 0, v5);
      }
      result = *(_DWORD *)(a1 + 112) | 1u;
      *(_DWORD *)(a1 + 112) = result;
    }
  }
  return result;
}
