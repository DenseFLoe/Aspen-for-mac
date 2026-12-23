void *__fastcall sub_180035AE0(__int64 a1, void *a2, int a3)
{
  unsigned int v3; // r11d
  int v4; // edi
  __int64 v5; // rbp
  int v8; // r10d
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  char v13; // r8
  unsigned int v14; // eax
  char Source[8576]; // [rsp+20h] [rbp-4328h] BYREF
  char Destination[8576]; // [rsp+21A0h] [rbp-21A8h] BYREF

  v3 = 0;
  v4 = -1;
  v5 = a3;
  v8 = 0;
  v9 = -1;
  if ( a2 == nullptr )
    return nullptr;
  v10 = 0;
  if ( a1 == 0 )
    return nullptr;
  v11 = a1 - 1;
  while ( 1 )
  {
    v9 = (v9 + 1) % 8;
    if ( v9 == 7 )
    {
      v4 = (v4 + 1) % 5;
      v12 = (unsigned __int8)aViman_2[v4];
    }
    else
    {
      v12 = *(unsigned __int8 *)++v11;
    }
    if ( (_BYTE)v12 == 0 )
      break;
    if ( v10 >= 8571 )
      return nullptr;
    if ( (unsigned __int8)v12 >= 0x20u )
    {
      if ( (unsigned __int8)v12 > 0x7Eu )
      {
        v13 = (aMadhukar_4[v3] - (unsigned __int8)v12 + 256) % 129 + 127;
        v14 = (int)(v3 + 1) % 8;
LABEL_16:
        Source[v10] = v13;
        ++v8;
        v3 = v14;
        ++v10;
      }
      else
      {
        v13 = (aMadhukar_3[v3] - (unsigned __int8)v12 + 95) % 95 + 32;
        v14 = (v3 + 1) & 0x80000007;
        if ( (int)(v3 + 1) >= 0 )
          goto LABEL_16;
        Source[v10] = v13;
        ++v8;
        ++v10;
        v3 = (((_BYTE)v14 - 1) | 0xFFFFFFF8) + 1;
      }
    }
    else
    {
      v13 = (aMadhukar_2[v3] - (unsigned __int8)v12 + 31) % 31 + 1;
      v14 = (v3 + 1) & 0x80000007;
      if ( (int)(v3 + 1) >= 0 )
        goto LABEL_16;
      Source[v10] = v13;
      ++v8;
      ++v10;
      v3 = (((_BYTE)v14 - 1) | 0xFFFFFFF8) + 1;
    }
  }
  if ( (unsigned __int64)v8 >= 0x217C )
    _report_rangecheckfailure(v10, v12);
  Source[v8] = 0;
  if ( (unsigned int)sub_180088AA0(Source, Destination) != 0 )
    return nullptr;
  sub_18002F740(a2, Destination, v5);
  return a2;
}
