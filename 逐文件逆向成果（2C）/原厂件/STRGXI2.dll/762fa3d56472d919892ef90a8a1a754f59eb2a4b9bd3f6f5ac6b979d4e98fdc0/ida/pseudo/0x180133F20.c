__int64 __fastcall sub_180133F20(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v8; // eax
  __int64 result; // rax
  unsigned int v10; // ecx
  _BYTE v11[12]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+3Ch] [rbp-3Ch]
  __int64 v13; // [rsp+44h] [rbp-34h]

  if ( a1 == nullptr )
    return 3501;
  if ( *a1 == 0 )
    return 3501;
  if ( a2 == 0 )
    return 3501;
  if ( a3 == 0 )
    return 3501;
  v8 = *(_DWORD *)(a2 + 44);
  if ( v8 < 0 )
    return 3501;
  if ( v8 <= 0 )
    return 3514;
  v10 = *(_DWORD *)(a3 + 52);
  if ( v10 == -1 )
  {
    if ( v8 > 1 )
      return 3513;
  }
  else if ( v8 <= v10 )
  {
    return 3510;
  }
  result = sub_180135900(a1, *(unsigned int *)(a2 + 40), v11, a4, a5);
  if ( (_DWORD)result == 0 )
  {
    if ( *(_DWORD *)(a3 + 32) != 0 )
    {
      *(_QWORD *)(a3 + 36) = v12;
      *(_QWORD *)(a3 + 44) = v13;
    }
    *(_DWORD *)(a3 + 20) = 0;
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a2 + 40);
    return 0;
  }
  return result;
}
