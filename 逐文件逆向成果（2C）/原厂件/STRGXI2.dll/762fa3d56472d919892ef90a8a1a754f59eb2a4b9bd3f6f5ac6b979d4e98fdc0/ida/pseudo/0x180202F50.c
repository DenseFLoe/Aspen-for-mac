__int64 __fastcall sub_180202F50(unsigned int *a1, _DWORD *a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // rbx
  __int64 result; // rax
  void (__fastcall *v10)(__int64, _BYTE *, __int64, _QWORD); // rax
  __int64 v11; // rbx
  char v12; // al
  _BYTE v13[1024]; // [rsp+40h] [rbp-C38h] BYREF
  _BYTE v14[1024]; // [rsp+440h] [rbp-838h] BYREF
  char v15[1024]; // [rsp+840h] [rbp-438h] BYREF

  *a4 = 802;
  memset(v15, 0, sizeof(v15));
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  v8 = sub_1801EC600(*a1);
  if ( v8 != 0 )
  {
    sub_1801F31D0((__int64)a2);
    v10 = *(void (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(v8 + 256);
    if ( v10 != nullptr )
      v10(a3, v14, 1024, 0);
    v11 = 0;
    sub_1801F5A30(a1, (__int64)v14, v13, 1024, 0, 0, 95);
    if ( v13[0] != 0 )
    {
      do
      {
        v12 = v13[v11++];
        v14[v11 + 1023] = v12;
      }
      while ( v12 != 0 );
      result = sub_1801F29E0(a1, v15, (__int64)a2);
      if ( (_DWORD)result != 0 )
      {
        *a4 = 802;
      }
      else if ( *a2 != -1 || a2[1] != 0 )
      {
        *a4 = 897;
        return 897;
      }
      else
      {
        *a4 = 823;
        return 823;
      }
    }
    else
    {
      *a4 = 802;
      return 802;
    }
  }
  else
  {
    *a4 = 802;
    return 821;
  }
  return result;
}
