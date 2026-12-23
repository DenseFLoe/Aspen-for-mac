__int16 __cdecl sub_10098F00(
        int a1,
        __int16 a2,
        char *Source,
        __int16 a4,
        unsigned __int16 a5,
        int a6,
        unsigned int a7)
{
  bool v7; // zf
  int v8; // ebp
  int v9; // edi
  __int16 v10; // di
  int v11; // eax
  char *v12; // ebp
  __int16 result; // ax
  int v14; // [esp+10h] [ebp-2E8h] BYREF
  char *Buffer; // [esp+14h] [ebp-2E4h] BYREF
  int v16; // [esp+18h] [ebp-2E0h]
  size_t BufferCount; // [esp+1Ch] [ebp-2DCh] BYREF
  char v18[660]; // [esp+20h] [ebp-2D8h] BYREF
  char String1[64]; // [esp+2B4h] [ebp-44h] BYREF

  v7 = *Source == 0;
  Buffer = nullptr;
  v8 = 2 * (a5 == 0) + 2;
  if ( !v7 )
    strcpy_s(String1, 0x40u, Source);
  String1[63] = 0;
  *Source = 0;
  if ( _dupenv_s(&Buffer, &BufferCount, "NSP_CONTACT_NUM_SERVERS") == 0
    && BufferCount != 0
    && Buffer != nullptr
    && (int)unknown_libname_126(Buffer) > 0 )
  {
    v14 = (unsigned __int16)unknown_libname_126(Buffer);
  }
  else
  {
    v14 = 10;
  }
  v9 = *(unsigned __int16 *)(a1 + 152);
  if ( (_WORD)v9 == 4 )
    v8 = 2;
  memset(v18, 0, sizeof(v18));
  v10 = sub_100A66E0(v9, v8, a2, v18, &v14, a4);
  if ( v10 != 0 )
    goto LABEL_22;
  v11 = 0;
  v10 = 70;
  v16 = 0;
  if ( (_WORD)v14 != 0 )
  {
    v12 = v18;
    while ( v11 < 10 )
    {
      if ( *((_WORD *)v12 + 32) != 0 )
      {
        memset(Source, 0, 0x40u);
        sub_100977C0(a1, v12);
        strcpy_s(Source, 0x40u, v12);
        if ( _stricmp(String1, "RNBO_SPN_ALL_MODES") != 0 && _stricmp(String1, "RNBO_SPN_BROADCAST") != 0
          || _stricmp(Source, "RNBO_SPN_LOCAL") != 0 )
        {
          v10 = sub_10098370(a1, a2, Source, a4, a5, a6, a7);
          if ( v10 == 0 )
            break;
        }
        v11 = v16;
      }
      ++v11;
      v12 += 66;
      v16 = v11;
      if ( v11 >= (unsigned __int16)v14 )
        break;
    }
LABEL_22:
    result = 3;
    if ( v10 == 69 )
      return result;
  }
  return v10;
}
