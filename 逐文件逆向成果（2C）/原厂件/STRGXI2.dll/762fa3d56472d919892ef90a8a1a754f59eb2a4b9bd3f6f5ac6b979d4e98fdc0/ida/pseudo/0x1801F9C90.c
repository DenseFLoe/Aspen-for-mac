__int64 __fastcall sub_1801F9C90(_QWORD *a1)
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
  v2 = sub_1801FA890(1);
  if ( v2 != 0 )
    goto LABEL_11;
  v2 = sub_1801FA700(a1, &v4);
  if ( v2 != 0 )
    goto LABEL_11;
  if ( v4 != nullptr )
  {
    v5[0] = v4[1];
    v5[1] = v4[3];
    v5[2] = v4[4];
    qmemcpy(v6, v4 + 2, 24);
  }
  result = sub_180206EE0(*a1, 1, &v5[3]);
  if ( (_DWORD)result == 0 )
  {
    result = sub_180206EE0(*a1, 0, &v6[3]);
    if ( (_DWORD)result == 0 )
    {
      v2 = sub_1801FD2E0(v5, v6, a1);
LABEL_11:
      sub_180204710(&v5[5]);
      sub_180204710(&v6[5]);
      return v2;
    }
  }
  return result;
}
