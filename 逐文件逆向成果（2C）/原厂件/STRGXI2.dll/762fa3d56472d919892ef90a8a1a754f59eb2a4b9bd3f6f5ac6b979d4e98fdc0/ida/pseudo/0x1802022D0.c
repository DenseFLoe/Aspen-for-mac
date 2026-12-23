__int64 __fastcall sub_1802022D0(unsigned int *a1, char *a2, int a3, __int64 a4)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // r9
  FILE *v12; // rax
  FILE *v13; // rdi
  char v14[1040]; // [rsp+40h] [rbp-C68h] BYREF
  char Buffer[1024]; // [rsp+450h] [rbp-858h] BYREF
  char Path[1040]; // [rsp+850h] [rbp-458h] BYREF

  v8 = sub_1801EC620(*a1);
  memset(Buffer, 0, sizeof(Buffer));
  sub_18019C650(a1, a2, (__int64)v14, 1040);
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( v14[v10] != 0 );
  sub_18019C880(a1, v14, Path);
  if ( (unsigned int)sub_1801BAF00(Path, 0) == -1 && mkdir(Path) == -1 )
  {
    sub_1801EBB00(v8, (__int64)&off_1804DED60, 818, 2);
    return 818;
  }
  else
  {
    v12 = sub_1801493D0(a2, aRb_50);
    v13 = v12;
    if ( v12 != nullptr )
    {
      fseek(v12, a3, 0);
      do
        ++v9;
      while ( *(_BYTE *)(a4 + v9) != 0 );
      sub_1801F58D0(a1, a4, Buffer, v9, 0, 0, 95);
      if ( (unsigned int)fwrite(Buffer, 0x400u, 1u, v13) != 0 )
      {
        fclose(v13);
        return 0;
      }
      else
      {
        sub_1801EBB00(v8, (__int64)&off_1804DED60, 810, 2);
        fclose(v13);
        return 810;
      }
    }
    else
    {
      sub_1801EBB00(v8, (__int64)&off_1804DED60, 813, 2, &byte_18055FB15);
      return 813;
    }
  }
}
