int __cdecl sub_10087170(unsigned int a1, char *a2, int a3, char *a4, size_t Size)
{
  char *v5; // esi
  int result; // eax
  unsigned int v7; // edi
  size_t v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebp
  unsigned int v11; // eax
  unsigned int v12; // [esp+8h] [ebp-250h] BYREF
  size_t v13; // [esp+Ch] [ebp-24Ch] BYREF
  unsigned int Src; // [esp+10h] [ebp-248h] BYREF
  _DWORD v15[4]; // [esp+14h] [ebp-244h] BYREF
  _DWORD v16[4]; // [esp+24h] [ebp-234h] BYREF
  char Str[12]; // [esp+34h] [ebp-224h] BYREF
  _BYTE v18[20]; // [esp+40h] [ebp-218h] BYREF
  _BYTE v19[516]; // [esp+54h] [ebp-204h] BYREF

  v5 = a4;
  result = 1;
  Src = 0;
  v12 = 0;
  v13 = 0;
  dword_105238F8 = 1;
  dword_105238FC = 0;
  if ( a4 != nullptr && Size >= 0x10 && a3 == 32 )
  {
    memset(a4, 0, Size);
    memset(Str, 0, 0xBu);
    memset(v18, 0, 0x11u);
    memset(v15, 0, sizeof(v15));
    memset(v16, 0, sizeof(v16));
    memset(v19, 0, sizeof(v19));
    sub_1020DAB0(Str, "%u", a1);
    v7 = a1;
    v8 = strlen(Str);
    v13 = v8;
    v9 = sub_10087397(a1);
    v10 = v7 ^ v9;
    v12 = v9;
    if ( (v8 & 1) != 0 )
    {
      a1 = sub_10086F62(v7);
      v12 = sub_10086F62(v12);
      Src = sub_10086F62(v10);
      v11 = sub_10086F62(v8);
    }
    else
    {
      a1 = sub_10087824(v7);
      v12 = sub_10087824(v12);
      Src = sub_10087824(v10);
      v11 = sub_10087824(v8);
    }
    v13 = v11;
    memmove(v5, &Src, 4u);
    memmove(v5 + 4, &a1, 4u);
    memmove(v5 + 8, &v12, 4u);
    memmove(v5 + 12, &v13, 4u);
    if ( sub_10086EAE(a2, v18) != 0 )
      return 1;
    memmove(v15, v5, 0x10u);
    memmove(v16, v18, 0x10u);
    v15[0] ^= v16[0];
    v15[1] ^= v16[1];
    v15[2] ^= v16[2];
    v15[3] ^= v16[3];
    memmove(v5, v15, 0x10u);
    if ( sub_100A95B6(v19, v18, 128) != 0 )
    {
      return 1;
    }
    else
    {
      sub_100A967F(v19, v5);
      return 0;
    }
  }
  return result;
}
