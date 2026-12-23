void *__fastcall sub_1800358D0(void *a1, int a2, _BYTE *a3, int a4)
{
  __int64 v6; // r14
  int v8; // edi
  int *v9; // rbx
  _BYTE *v10; // rdx
  _BYTE v12[7504]; // [rsp+20h] [rbp-1D88h] BYREF
  int v13; // [rsp+1DC8h] [rbp+20h] BYREF

  v13 = a4;
  v6 = a2;
  memset(v12, 0, 0x1D4Cu);
  if ( a1 != nullptr && a4 != 0 && (int)v6 >= 1 )
  {
    v8 = 1;
    if ( a4 >= 1 )
    {
      v9 = &v13;
      do
      {
        v10 = *((_BYTE **)v9 + 1);
        v9 += 2;
        if ( v10 != nullptr && *v10 != 0 )
          sub_18002F7A0(v12, v10, 7500);
        sub_18002F7A0(v12, a3, 7500);
        ++v8;
      }
      while ( v8 <= v13 );
    }
    sub_18002F740(a1, v12, v6);
    return a1;
  }
  else
  {
    if ( (unsigned int)sub_180008D00() == 1038 )
      sub_180025630(4u, off_180491FF8[0], 355, (const char *)0x203);
    return nullptr;
  }
}
