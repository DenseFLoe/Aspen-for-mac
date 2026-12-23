__int64 __fastcall sub_180184B30(char *Source, _DWORD *a2, __int64 a3, _BYTE *a4)
{
  unsigned int v8; // ebx
  const char *v9; // rax
  char Buffer[8]; // [rsp+20h] [rbp-88h] BYREF
  int v11; // [rsp+28h] [rbp-80h]
  char Destination[8]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+48h] [rbp-60h]
  __int64 v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+58h] [rbp-50h]
  __int64 v18; // [rsp+60h] [rbp-48h]
  __int64 v19; // [rsp+68h] [rbp-40h]
  __int16 v20; // [rsp+70h] [rbp-38h]

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a2 != nullptr && *a2 == 1768 )
  {
    *(_QWORD *)Buffer = 0;
    v11 = 0;
    snprintf(Buffer, 0xCu, "%ld", 1768);
    HIBYTE(v11) = 0;
    v8 = sub_180183B70(Source, (__int64)a2, Buffer, a4);
    if ( v8 != 0 )
    {
      if ( Source != nullptr )
      {
        *(_QWORD *)Destination = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v9 = (const char *)sub_180008EF0();
        if ( v9 != nullptr )
          strncpy(Destination, v9, 0x40u);
        sub_180009D60(Source);
      }
      v8 = sub_180026340(v8, 0);
      if ( Source != nullptr )
        sub_180009D60(Destination);
    }
  }
  else
  {
    v8 = 11;
  }
  if ( dword_1804F2CF0 != 0 )
    v8 = 0xC8001007;
  sub_180025580(1);
  return v8;
}
