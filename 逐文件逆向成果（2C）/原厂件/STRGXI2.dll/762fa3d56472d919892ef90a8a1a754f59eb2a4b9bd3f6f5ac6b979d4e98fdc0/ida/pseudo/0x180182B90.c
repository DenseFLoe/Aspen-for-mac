__int64 __fastcall sub_180182B90(char *Source, int a2, __int64 a3, int a4, unsigned int a5, int a6)
{
  int v11; // eax
  unsigned int v12; // ebp
  const char *v13; // rax
  unsigned int v14; // ebx
  char Destination[8]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v16; // [rsp+48h] [rbp-90h]
  __int64 v17; // [rsp+50h] [rbp-88h]
  __int64 v18; // [rsp+58h] [rbp-80h]
  __int64 v19; // [rsp+60h] [rbp-78h]
  __int64 v20; // [rsp+68h] [rbp-70h]
  __int64 v21; // [rsp+70h] [rbp-68h]
  __int64 v22; // [rsp+78h] [rbp-60h]
  __int16 v23; // [rsp+80h] [rbp-58h]

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2u, off_1804D8778[0], 1286, aEntered_82);
  if ( a5 <= 8 )
  {
    v11 = 278;
    if ( _bittest(&v11, (unsigned __int8)a5) )
    {
      if ( ((a2 & 0x10) != 0 || (a5 & 1) == 0)
        && ((a2 & 0x80u) != 0 || (a5 & 2) == 0)
        && ((a2 & 0x400) != 0 && a6 < 8 || (a5 & 4) == 0) )
      {
        sub_18000A760();
        v12 = sub_180184340((_DWORD)Source, a2, a3, a4, a5, a6);
        if ( v12 != 0 )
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
            v13 = (const char *)sub_180008EF0();
            if ( v13 != nullptr )
              strncpy(Destination, v13, 0x40u);
            sub_180009D60(Source);
          }
          v14 = sub_180026340(v12, 0);
          if ( Source != nullptr )
            sub_180009D60(Destination);
          goto LABEL_26;
        }
        if ( (a2 & 0x800) != 0 || (a5 & 8) == 0 )
        {
          if ( (a2 & 8) != 0 && *(_BYTE *)(a3 + 72) != 0 )
          {
            sub_1800270B0((char *)(a3 + 72), 64);
            sub_180027F40((char *)(a3 + 72), 64);
          }
          v14 = 0;
          goto LABEL_26;
        }
      }
    }
  }
  v14 = 11;
LABEL_26:
  if ( dword_1804F2CF0 != 0 )
    v14 = 0xC8001007;
  sub_180025580(1);
  return v14;
}
