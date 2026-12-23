__int64 __fastcall sub_180069770(char *a1, int a2)
{
  char *v5; // rax
  int v6; // ecx
  int v7; // edx
  int v8; // edi
  int i; // ebx
  int v10; // eax
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v14[3]; // [rsp+5Ch] [rbp-A4h] BYREF
  char *Source; // [rsp+68h] [rbp-98h] BYREF
  char v16[208]; // [rsp+70h] [rbp-90h] BYREF
  char Destination[208]; // [rsp+140h] [rbp+40h] BYREF
  char v18[1040]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v19[10416]; // [rsp+620h] [rbp+520h] BYREF

  v12 = 0;
  v11 = 0;
  v13 = 0;
  Source = nullptr;
  v14[1] = 0;
  memset(Destination, 0, 0xC8u);
  strncpy(Destination, aNull_47, 0xC7u);
  sub_180098950();
  if ( (unsigned int)sub_18004ECC0(a1) == 0 )
  {
    sub_18005D020();
    if ( (unsigned int)sub_18000B470(v16) != 0 )
    {
      v5 = v16;
      do
      {
        v6 = (unsigned __int8)v5[aNoname_2 - v16];
        v7 = (unsigned __int8)*v5 - v6;
        if ( v7 != 0 )
          break;
        ++v5;
      }
      while ( v6 != 0 );
      if ( v7 == 0 )
      {
        sub_18002F740(v16, a127001_1, 200);
        sub_18002F740(&unk_180573420, v16, 33);
      }
    }
    sub_18002F740(byte_1805734A0, v16, 256);
    sub_1800270B0(v16, 200);
    sub_18002F740(&unk_180573420, v16, 33);
    sub_18002F740(&unk_180573460, a00000000FfFfFf_0, 64);
    sub_1800B4950(&Source);
    if ( Source != nullptr )
    {
      strncpy(byte_180501920, Source, 0x31u);
      byte_180501951 = 0;
    }
    sub_1800AA190(&dword_18049C17C);
    sub_1800B4940();
    sub_18007CE60();
    v8 = 0;
    v11 = 1024;
    memset(v18, 0, 0x401u);
    if ( (unsigned int)sub_18004E4E0(0, v18, &v11, 0, (__int64)&v13, nullptr) != 0 )
      return 0;
LABEL_16:
    v12 = 10400;
    memset(v19, 0, 0x28A1u);
    for ( i = 0; ; ++i )
    {
      v10 = sub_18004E920(v18, i, (__int64)v19, &v12);
      if ( v10 != 911 && v10 != 908 )
      {
        if ( v10 != 0 )
        {
          v11 = 1024;
          memset(v18, 0, 0x401u);
          if ( (unsigned int)sub_18004E4E0(++v8, v18, &v11, 0, (__int64)&v13, nullptr) != 0 )
            return 0;
          goto LABEL_16;
        }
        v14[0] = sub_180069AE0(v19);
        sub_180068740(v19, (__int64)v18, a2, 0, 0, v14, 90, v8, i);
      }
      v12 = 10400;
      memset(v19, 0, 0x28A1u);
    }
  }
  if ( a2 != 0 )
  {
    if ( a1 == nullptr )
      a1 = aNull_48;
    sub_18001D3F0(nullptr, aWarningCouldNo, a1);
  }
  return 143;
}
