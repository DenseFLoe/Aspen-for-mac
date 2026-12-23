__int64 __fastcall sub_180182EA0(char *Source, int *a2, __int64 a3, int *a4)
{
  unsigned int v8; // ebx
  int v9; // r9d
  int *v10; // r9
  const char *v11; // rax
  int v12; // [rsp+20h] [rbp-98h] BYREF
  char Buffer[8]; // [rsp+28h] [rbp-90h] BYREF
  int v14; // [rsp+30h] [rbp-88h]
  char Destination[8]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v16; // [rsp+48h] [rbp-70h]
  __int64 v17; // [rsp+50h] [rbp-68h]
  __int64 v18; // [rsp+58h] [rbp-60h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  __int64 v20; // [rsp+68h] [rbp-50h]
  __int64 v21; // [rsp+70h] [rbp-48h]
  __int64 v22; // [rsp+78h] [rbp-40h]
  __int16 v23; // [rsp+80h] [rbp-38h]

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a2 == nullptr )
    goto LABEL_4;
  if ( dword_180550990 == 0 )
  {
    v9 = *a2;
    if ( *a2 != 1712 && *a2 != 1768 )
      goto LABEL_4;
    *(_QWORD *)Buffer = 0;
    v14 = 0;
    snprintf(Buffer, 0xCu, "%ld", v9);
    HIBYTE(v14) = 0;
  }
  if ( a4 == nullptr )
  {
    v10 = nullptr;
LABEL_13:
    v8 = sub_180183B70(Source, a2, Buffer, v10);
    if ( v8 != 0 )
    {
      if ( Source != nullptr )
      {
        *(_QWORD *)Destination = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v11 = (const char *)sub_180008EF0();
        if ( v11 != nullptr )
          strncpy(Destination, v11, 0x40u);
        sub_180009D60(Source);
      }
      v8 = sub_180026340(v8, 0);
      if ( Source != nullptr )
        sub_180009D60(Destination);
    }
    goto LABEL_20;
  }
  if ( (unsigned int)(*a4 - 1) <= 0xE )
  {
    v12 = *a4;
    v10 = &v12;
    goto LABEL_13;
  }
LABEL_4:
  v8 = 11;
LABEL_20:
  if ( dword_1804F2CF0 != 0 )
    v8 = 0xC8001007;
  sub_180025580(1);
  return v8;
}
