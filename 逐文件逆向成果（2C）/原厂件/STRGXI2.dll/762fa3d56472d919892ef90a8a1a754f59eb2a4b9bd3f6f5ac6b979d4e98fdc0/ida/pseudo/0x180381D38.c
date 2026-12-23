__int64 __fastcall _BuildCatchObject(__int64 a1, _QWORD *a2, int *a3, __int64 a4)
{
  _QWORD *v6; // rsi
  int v7; // eax
  __int64 result; // rax
  __int64 (__fastcall *v9)(_QWORD *, __int64, __int64); // rbx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD *, __int64); // rbx
  __int64 v12; // rax

  if ( *a3 >= 0 )
    v6 = (_QWORD *)(*a2 + a3[2]);
  else
    v6 = a2;
  v7 = _BuildCatchObjectHelper() - 1;
  if ( v7 != 0 )
  {
    result = (unsigned int)(v7 - 1);
    if ( (_DWORD)result == 0 )
    {
      v9 = nullptr;
      if ( *(_DWORD *)(a4 + 24) != 0 )
        v9 = (__int64 (__fastcall *)(_QWORD *, __int64, __int64))(*(int *)(a4 + 24) + GetThrowImageBase());
      v10 = _AdjustPointer(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
      return v9(v6, v10, 1);
    }
  }
  else
  {
    v11 = nullptr;
    if ( *(_DWORD *)(a4 + 24) != 0 )
      v11 = (__int64 (__fastcall *)(_QWORD *, __int64))(GetThrowImageBase() + *(int *)(a4 + 24));
    v12 = _AdjustPointer(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
    return v11(v6, v12);
  }
  return result;
}
