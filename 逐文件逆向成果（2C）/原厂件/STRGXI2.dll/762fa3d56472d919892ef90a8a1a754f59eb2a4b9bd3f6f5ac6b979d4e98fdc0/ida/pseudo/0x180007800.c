__int64 __fastcall sub_180007800(LPCCH lpMultiByteStr)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  char Source[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+38h] [rbp-50h]
  __int64 v9; // [rsp+40h] [rbp-48h]
  __int64 v10; // [rsp+48h] [rbp-40h]
  __int64 v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+58h] [rbp-30h]
  __int64 v13; // [rsp+60h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-20h]

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( lpMultiByteStr != nullptr )
  {
    v3 = -1;
    do
      ++v3;
    while ( lpMultiByteStr[v3] != 0 );
    if ( v3 >= 0x40 )
    {
      v4 = 11;
LABEL_13:
      v6 = sub_180026340(v4, 0);
      goto LABEL_14;
    }
  }
  *(_QWORD *)Source = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  sub_180025630(2, off_180476268[0], 1652, "( %s )", lpMultiByteStr);
  if ( lpMultiByteStr != nullptr )
    sub_180026E50(lpMultiByteStr, Source);
  v5 = sub_180009D60(Source);
  v6 = v5;
  if ( v5 != 0 )
  {
    v4 = v5;
    goto LABEL_13;
  }
  sub_180008A20(1);
LABEL_14:
  if ( dword_1804F2CF0 != 0 )
    v6 = 0xC8001007;
  sub_180025580(1);
  return v6;
}
