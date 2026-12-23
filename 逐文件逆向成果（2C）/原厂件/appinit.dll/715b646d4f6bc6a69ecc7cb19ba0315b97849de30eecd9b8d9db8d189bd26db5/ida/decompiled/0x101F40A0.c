_DWORD *__usercall sub_101F40A0@<eax>(_DWORD *a1@<ecx>, int a2@<ebp>)
{
  _DWORD *result; // eax
  int v4; // ecx
  _DWORD v5[6]; // [esp-Ch] [ebp-18h] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v5[3] = a2;
  v5[4] = retaddr;
  v5[2] = -1;
  v5[1] = &loc_102CD550;
  v5[0] = NtCurrentTeb()->NtTib.ExceptionList;
  result = v5;
  v4 = a1[4];
  if ( v4 != 0 )
  {
    v5[2] = 0;
    (*(void (__stdcall **)(int, _DWORD, _DWORD))(*(_DWORD *)v4 + 64))(v4, a1[6], a1[7]);
    v5[2] = 1;
    return (_DWORD *)(*(int (__stdcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)a1[4] + 72))(a1[4], a1[8], a1[9]);
  }
  return result;
}
