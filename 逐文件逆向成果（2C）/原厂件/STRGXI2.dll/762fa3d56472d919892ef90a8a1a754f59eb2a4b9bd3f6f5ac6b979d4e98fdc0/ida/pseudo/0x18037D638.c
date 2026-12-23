__int64 __fastcall copyfinddata64i32(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = _copy_to_char((LPCWCH)(a2 + 36));
  if ( (_DWORD)result != 0 )
  {
    if ( strcpy_s((char *)(a1 + 36), 0x104u, nullptr) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    free(nullptr);
    *(_DWORD *)a1 = *(_DWORD *)a2;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
    return 1;
  }
  return result;
}
