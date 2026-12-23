void __fastcall sub_18007CEA0(_BYTE *a1, _BYTE *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]

  v6 = 0;
  LOWORD(v7) = 0;
  v4 = sub_1800254A0(1u, 0x434u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    if ( a1 != nullptr && a2 != nullptr )
    {
      sub_18002F740(v4, a1, 512);
      sub_18002F740(v5 + 128, a2, 512);
      sub_18002F740(&v6, &dword_18051BFF0, 10);
      sub_180094B00(v5, v5 + 128, &v6);
      sub_18002F740(v5 + 256, &v6, 15);
      sub_18002F7A0((_BYTE *)v5 + 1024, &dword_18051BFFC, 15);
      sub_18002F740((char *)v5 + 1039, &v6, 15);
      sub_18002F7A0((_BYTE *)v5 + 1039, &dword_18051C004, 15);
      v5[268] = 0;
      sub_180024E40(&qword_18051C020, (__int64)v5);
    }
    else
    {
      free(v4);
    }
  }
  else
  {
    sub_180025630(4u, off_18049E5D0, 105, (const char *)0x12, v6, v7);
  }
}
