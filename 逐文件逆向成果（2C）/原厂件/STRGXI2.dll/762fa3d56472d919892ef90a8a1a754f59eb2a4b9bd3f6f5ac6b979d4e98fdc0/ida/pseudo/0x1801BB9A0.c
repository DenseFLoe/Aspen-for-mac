__int64 __fastcall sub_1801BB9A0(__int64 a1, _BYTE *a2, int a3, int a4)
{
  int v4; // edi
  __int64 v5; // r10
  _BYTE *v6; // r8
  __int64 v7; // r11
  int v8; // ecx

  v4 = 0;
  v5 = a3 - 1;
  if ( a3 - 1 > 0 )
  {
    v6 = a2;
    v7 = a1 - (_QWORD)a2;
    v4 = v5;
    do
    {
      v8 = (char)v6[v7];
      if ( (unsigned int)(v8 - 32) <= 0x5E )
        LOBYTE(v8) = (a4 - v8 + 108) % 95 + 32;
      *v6++ = v8;
      --v5;
    }
    while ( v5 != 0 );
  }
  a2[v4] = 0;
  return 0;
}
