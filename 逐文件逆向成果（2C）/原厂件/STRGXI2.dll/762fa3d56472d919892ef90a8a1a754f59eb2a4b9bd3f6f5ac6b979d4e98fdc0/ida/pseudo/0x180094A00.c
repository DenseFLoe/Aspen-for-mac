__int64 __fastcall sub_180094A00(__int64 a1, _BYTE *a2, int a3, int a4)
{
  _BYTE *v4; // r10
  __int64 v5; // r11
  __int64 v6; // rbx
  int v7; // ecx

  v4 = a2;
  v5 = a3;
  if ( a3 > 0 )
  {
    v6 = a1 - (_QWORD)a2;
    do
    {
      v7 = (char)v4[v6];
      if ( (unsigned int)(v7 - 32) <= 0x5E )
        LOBYTE(v7) = (a4 - v7 + 108) % 95 + 32;
      *v4++ = v7;
      --v5;
    }
    while ( v5 != 0 );
  }
  return 0;
}
