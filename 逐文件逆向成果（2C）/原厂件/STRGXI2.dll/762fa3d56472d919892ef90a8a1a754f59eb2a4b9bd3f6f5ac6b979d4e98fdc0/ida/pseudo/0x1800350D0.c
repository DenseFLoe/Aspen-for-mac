void *__fastcall sub_1800350D0(char *a1, void *a2)
{
  int v2; // edi
  int v3; // esi
  int v5; // ebp
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // r10
  char *v10; // r8
  int v11; // r9d
  char v12; // r9
  int v13; // r9d
  int v14; // esi
  int v16; // r9d
  int v17; // esi
  char v18[7504]; // [rsp+20h] [rbp-3EF8h] BYREF
  char Destination[8576]; // [rsp+1D70h] [rbp-21A8h] BYREF

  v2 = 0;
  v3 = -1;
  v5 = 0;
  v6 = -1;
  if ( a1 == nullptr || a2 == nullptr || (unsigned int)sub_1800889F0(a1, Destination) != 0 )
    return nullptr;
  if ( Destination[0] == 0 )
  {
LABEL_22:
    if ( (unsigned __int64)v5 >= 0x1D4C )
      _report_rangecheckfailure(v8, v7);
    v18[v5] = 0;
    if ( v5 > 7500 )
    {
      if ( (unsigned int)sub_180008D00() == 1038 )
        sub_180025630(4u, off_180491F40[0], 314, (const char *)0x1F6);
      return nullptr;
    }
    sub_18002F740(a2, v18, 7500);
    return a2;
  }
  v9 = Destination;
  v10 = v18;
  while ( 1 )
  {
    v8 = (unsigned __int8)*v9++;
    if ( (_BYTE)v8 == 0 )
      break;
    if ( (unsigned __int8)v8 < 0x20u )
    {
      v11 = aMadhukar[v2] - (unsigned __int8)v8 + 31;
      v7 = (unsigned int)(31 * (v11 / 31));
      v12 = v11 % 31 + 1;
      goto LABEL_17;
    }
    if ( (unsigned __int8)v8 > 0x7Eu )
    {
      v16 = aMadhukar_1[v2] - (unsigned __int8)v8 + 256;
      v7 = (unsigned int)(129 * (v16 / 129));
      v12 = v16 % 129 + 127;
LABEL_17:
      v2 = (v2 + 1) % 8;
      v6 = (v6 + 1) % 8;
      if ( v6 == 7 )
      {
        v17 = v3 + 1;
        v7 = (unsigned int)(v17 / 5);
        v3 = v17 % 5;
        if ( v12 != aViman[v3] )
          return nullptr;
        goto LABEL_21;
      }
LABEL_20:
      ++v5;
      *v10++ = v12;
      goto LABEL_21;
    }
    v13 = aMadhukar_0[v2] - (unsigned __int8)v8 + 95;
    v7 = (unsigned int)(95 * (v13 / 95));
    v12 = v13 % 95 + 32;
    v2 = (v2 + 1) % 8;
    v6 = (v6 + 1) % 8;
    if ( v6 != 7 )
      goto LABEL_20;
    v14 = v3 + 1;
    v7 = (unsigned int)(v14 / 5);
    v3 = v14 % 5;
    if ( v12 != aViman[v3] )
    {
      if ( (unsigned int)sub_180008D00() == 1038 )
        sub_180025630(4u, off_180491F40[0], 252, (const char *)0x1F9);
      return nullptr;
    }
LABEL_21:
    if ( *v9 == 0 )
      goto LABEL_22;
  }
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(4u, off_180491F40[0], 304, (const char *)0x1F8);
  return nullptr;
}
