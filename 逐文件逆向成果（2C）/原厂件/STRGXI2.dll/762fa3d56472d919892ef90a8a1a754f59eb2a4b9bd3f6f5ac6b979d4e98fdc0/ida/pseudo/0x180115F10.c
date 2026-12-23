__int64 __fastcall sub_180115F10(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  _QWORD *v4; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[20]; // [rsp+30h] [rbp-158h] BYREF
  _QWORD v6[20]; // [rsp+D0h] [rbp-B8h] BYREF

  v4 = nullptr;
  memset(v5, 0, sizeof(v5));
  memset(v6, 0, sizeof(v6));
  if ( a1 == nullptr || *a1 == 0 || *(_DWORD *)*a1 != 1 )
    return 3501;
  v2 = sub_180116B10(1);
  if ( v2 != 0 )
    goto LABEL_11;
  v2 = sub_180116980(a1, &v4);
  if ( v2 != 0 )
    goto LABEL_11;
  if ( v4 != nullptr )
  {
    v5[0] = v4[1];
    v5[1] = v4[3];
    v5[2] = v4[4];
    qmemcpy(v6, v4 + 2, 24);
  }
  result = sub_180135F80(*a1, 1, &v5[3]);
  if ( (_DWORD)result == 0 )
  {
    result = sub_180135F80(*a1, 0, &v6[3]);
    if ( (_DWORD)result == 0 )
    {
      v2 = sub_180119560(v5, v6, a1);
LABEL_11:
      sub_1801337B0(&v5[5]);
      sub_1801337B0(&v6[5]);
      return v2;
    }
  }
  return result;
}
