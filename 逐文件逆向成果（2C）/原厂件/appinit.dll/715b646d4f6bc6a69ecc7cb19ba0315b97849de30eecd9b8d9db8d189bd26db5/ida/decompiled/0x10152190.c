int __cdecl sub_10152190(int a1, void *a2, size_t Size, int a4, int a5, int a6, unsigned int a7)
{
  int v7; // ebp
  size_t v8; // esi
  unsigned int v9; // eax
  int result; // eax
  void *v11; // edi
  unsigned int v12; // ebx
  char v13; // [esp+Fh] [ebp-4Dh] BYREF
  unsigned int v14; // [esp+10h] [ebp-4Ch]
  int v15; // [esp+14h] [ebp-48h]
  size_t v16; // [esp+18h] [ebp-44h]
  _BYTE Src[64]; // [esp+1Ch] [ebp-40h] BYREF

  v15 = 0;
  v7 = 0;
  v8 = sub_101425F0(a1);
  v9 = a7 / v8;
  v16 = v8;
  v14 = a7 / v8;
  if ( a7 % v8 != 0 )
    v14 = ++v9;
  if ( v9 > 0xFF || a6 == 0 )
    return 0;
  result = sub_1017D4B0();
  v11 = (void *)result;
  if ( result != 0 )
  {
    if ( sub_1017D660(result, a2, Size, a1, 0) != 0 )
    {
      v12 = 1;
      if ( v14 != 0 )
      {
        while ( 1 )
        {
          v13 = v12;
          if ( v12 > 1 && (sub_1017D660((int)v11, nullptr, 0, 0, 0) == 0 || sub_1017D850(v11, Src, v8) == 0) )
            break;
          if ( sub_1017D850(v11, a4, a5) == 0 || sub_1017D850(v11, &v13, 1) == 0 || sub_1017D5E0(v11, Src, 0) == 0 )
            break;
          if ( v8 + v7 > a7 )
            v8 = a7 - v7;
          memmove((void *)(v7 + a6), Src, v8);
          v7 += v8;
          v8 = v16;
          if ( ++v12 > v14 )
            goto LABEL_17;
        }
      }
      else
      {
LABEL_17:
        v15 = a6;
      }
    }
    sub_10141B90(Src, 0x40u);
    sub_1017D440(v11);
    return v15;
  }
  return result;
}
