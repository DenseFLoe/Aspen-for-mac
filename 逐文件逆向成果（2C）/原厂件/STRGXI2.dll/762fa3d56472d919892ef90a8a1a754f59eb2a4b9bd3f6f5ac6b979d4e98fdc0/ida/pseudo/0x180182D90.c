__int64 __fastcall sub_180182D90(char *Source, __int64 a2, __int64 a3)
{
  unsigned int v7; // ebx
  const char *v8; // rax
  char Destination[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v10; // [rsp+28h] [rbp-70h]
  __int64 v11; // [rsp+30h] [rbp-68h]
  __int64 v12; // [rsp+38h] [rbp-60h]
  __int64 v13; // [rsp+40h] [rbp-58h]
  __int64 v14; // [rsp+48h] [rbp-50h]
  __int64 v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+58h] [rbp-40h]
  __int16 v17; // [rsp+60h] [rbp-38h]

  if ( a2 == 0 )
    return 11;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v7 = sub_180183B70(Source, a2, a3, 0);
  if ( v7 != 0 )
  {
    if ( Source != nullptr )
    {
      *(_QWORD *)Destination = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v8 = (const char *)sub_180008EF0();
      if ( v8 != nullptr )
        strncpy(Destination, v8, 0x40u);
      sub_180009D60(Source);
    }
    v7 = sub_180026340(v7, 0);
    if ( Source != nullptr )
      sub_180009D60(Destination);
  }
  if ( dword_1804F2CF0 != 0 )
    v7 = 0xC8001007;
  sub_180025580(1);
  return v7;
}
