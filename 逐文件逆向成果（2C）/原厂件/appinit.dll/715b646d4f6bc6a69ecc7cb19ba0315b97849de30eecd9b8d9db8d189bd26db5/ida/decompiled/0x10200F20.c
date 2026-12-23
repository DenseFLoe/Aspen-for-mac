int __thiscall sub_10200F20(void *this, int a2, int a3, int a4, int a5, char a6, double a7)
{
  size_t v7; // edx
  int v8; // ecx
  __int64 v9; // rdi
  int v10; // ecx
  char **v11; // eax
  __int64 *v12; // edi
  char *v13; // eax
  size_t v14; // eax
  char *v15; // ecx
  int v16; // esi
  char *v17; // edx
  char X; // [esp+0h] [ebp-5Ch]
  int Y; // [esp+1Ch] [ebp-40h] BYREF
  int v21; // [esp+20h] [ebp-3Ch]
  int v22; // [esp+24h] [ebp-38h]
  int v23; // [esp+28h] [ebp-34h]
  char *Buffer[4]; // [esp+2Ch] [ebp-30h] BYREF
  size_t BufferCount; // [esp+3Ch] [ebp-20h]
  unsigned int v26; // [esp+40h] [ebp-1Ch]
  _BYTE v27[8]; // [esp+44h] [ebp-18h] BYREF
  int v28; // [esp+58h] [ebp-4h]

  v23 = (int)this;
  v7 = 0;
  v21 = a2;
  v22 = a5;
  BufferCount = 0;
  v26 = 15;
  Buffer[0] = nullptr;
  v8 = *(_DWORD *)(a5 + 20) & 0x3000;
  v28 = 0;
  if ( v8 == 12288 )
  {
    LOBYTE(v9) = -1;
    HIDWORD(v9) = 13;
    Y = -1;
    goto LABEL_13;
  }
  v9 = *(_QWORD *)(a5 + 24);
  if ( v9 <= 0 )
  {
    if ( v9 != 0 )
    {
      HIDWORD(v9) = 6;
    }
    else
    {
      if ( v8 == 0 )
      {
        HIDWORD(v9) = (HIDWORD(v9) | v9) + 1;
        goto LABEL_13;
      }
      HIDWORD(v9) = 0;
    }
  }
  else
  {
    HIDWORD(v9) = *(_DWORD *)(a5 + 24);
  }
  if ( v8 == 0x2000 && fabs(a7) > 10000000000.0 )
  {
    frexp(a7, &Y);
    v7 = BufferCount;
    HIDWORD(v9) += (int)(30103 * abs32(Y)) / 100000;
  }
LABEL_13:
  v10 = HIDWORD(v9) + 50;
  if ( HIDWORD(v9) + 50 > v7 )
  {
    sub_102005D0((size_t *)Buffer, v10 - v7, 0);
  }
  else
  {
    v11 = Buffer;
    BufferCount = HIDWORD(v9) + 50;
    if ( v26 >= 0x10 )
      v11 = (char **)Buffer[0];
    *((_BYTE *)v11 + v10) = 0;
  }
  HIDWORD(v9) = Buffer;
  if ( v26 >= 0x10 )
    *((char **)&v9 + 1) = Buffer[0];
  X = v9;
  LODWORD(v9) = v22;
  v13 = sub_101FF530(v23, v27, 76, *(_DWORD *)(v22 + 20));
  v14 = sub_10202400((char *)HIDWORD(v9), BufferCount, v13, X);
  v15 = (char *)Buffer;
  v16 = v21;
  if ( v26 >= 0x10 )
    v15 = Buffer[0];
  sub_101FF5F0(v23, v21, a3, a4, v12, a6, v15, v14);
  if ( v26 >= 0x10 )
  {
    v17 = Buffer[0];
    if ( v26 + 1 >= 0x1000 )
    {
      v17 = *((char **)Buffer[0] - 1);
      if ( (unsigned int)(Buffer[0] - v17 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v17);
  }
  return v16;
}
