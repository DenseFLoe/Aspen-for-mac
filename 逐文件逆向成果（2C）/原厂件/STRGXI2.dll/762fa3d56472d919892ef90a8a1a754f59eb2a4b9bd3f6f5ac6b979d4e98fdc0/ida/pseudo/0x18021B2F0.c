__int64 __fastcall sub_18021B2F0(char *a1, __int64 a2)
{
  char *v3; // rbx
  char v4; // al
  char i; // r8
  unsigned int v6; // r8d

  v3 = a1;
  sub_18021A730(a1, 95);
  v4 = sub_1802197A0(0, 95);
  *(_BYTE *)(a2 + 1) = 0;
  *(_BYTE *)a2 = v4;
  for ( i = *v3; i != 0; ++v3 )
  {
    if ( (unsigned __int8)(i - 32) > 0x5Eu )
      v6 = 0xFFFFFFFF;
    else
      v6 = i - 32;
    sub_18021B170((const char *)a2, (char *)a2, v6);
    i = v3[1];
  }
  return 0;
}
