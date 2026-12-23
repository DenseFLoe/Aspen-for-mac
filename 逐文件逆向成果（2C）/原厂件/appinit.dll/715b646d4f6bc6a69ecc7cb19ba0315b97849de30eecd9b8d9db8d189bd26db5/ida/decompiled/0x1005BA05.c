int __cdecl sub_1005BA05(char *Src, size_t Size, void *a3, int *a4)
{
  int v4; // edi
  char v6[300]; // [esp+Ch] [ebp-150h] BYREF
  int v7[8]; // [esp+138h] [ebp-24h] BYREF
  int v8; // [esp+158h] [ebp-4h] BYREF

  v4 = 0;
  v8 = 17;
  if ( Src == nullptr || a4 == nullptr )
    return 30;
  if ( a3 != nullptr )
  {
    if ( *a4 >= 17 )
    {
      sub_10018FD4(v6);
      sub_10018D37(v6, Src, Size);
      memset(v7, 0, 0x11u);
      sub_10018DC8(v6, v7);
      sub_1001533D((int)v7, 8, a3, (__int16 *)&v8);
    }
    else
    {
      v4 = 3501;
    }
  }
  *a4 = 17;
  return v4;
}
