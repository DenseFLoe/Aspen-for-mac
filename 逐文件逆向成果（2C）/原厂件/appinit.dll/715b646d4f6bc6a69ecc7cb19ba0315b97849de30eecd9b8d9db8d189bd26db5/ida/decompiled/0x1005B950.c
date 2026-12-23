int __cdecl sub_1005B950(char *Str, void *a2, int *a3)
{
  int v3; // edi
  size_t v4; // eax
  int v6; // [esp+10h] [ebp-150h] BYREF
  int v7[8]; // [esp+14h] [ebp-14Ch] BYREF
  char Src[300]; // [esp+34h] [ebp-12Ch] BYREF

  v3 = 0;
  v6 = 17;
  if ( Str == nullptr || a3 == nullptr )
    return 30;
  if ( a2 != nullptr )
  {
    if ( *a3 >= 17 )
    {
      sub_1001525F(Str);
      sub_100153A5(Str, 35);
      sub_10018FD4(Src);
      v4 = strlen(Str);
      sub_10018D37(Src, Str, v4);
      memset(v7, 0, 0x11u);
      sub_10018DC8(Src, v7);
      sub_1001533D((int)v7, 8, a2, (__int16 *)&v6);
    }
    else
    {
      v3 = 3501;
    }
  }
  *a3 = 17;
  return v3;
}
