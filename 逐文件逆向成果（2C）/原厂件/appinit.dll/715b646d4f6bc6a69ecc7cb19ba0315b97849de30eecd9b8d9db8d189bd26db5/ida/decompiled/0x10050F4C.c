int __cdecl sub_10050F4C(char *Str1, char *lpMultiByteStr, char *a3, int a4)
{
  int v4; // edi
  int v6; // esi
  int v7; // ebp
  size_t Size; // [esp+0h] [ebp-827Ch]
  int v9; // [esp+10h] [ebp-826Ch] BYREF
  int v10; // [esp+14h] [ebp-8268h] BYREF
  int v11; // [esp+18h] [ebp-8264h] BYREF
  char Destination[1040]; // [esp+1Ch] [ebp-8260h] BYREF
  char Str[1024]; // [esp+42Ch] [ebp-7E50h] BYREF
  int v14[3914]; // [esp+82Ch] [ebp-7A50h] BYREF
  _BYTE v15[15656]; // [esp+4554h] [ebp-3D28h] BYREF

  Size = *(_DWORD *)Str1;
  v10 = 0;
  v9 = 0;
  v4 = sub_10055359(Size);
  if ( v4 == 0 )
    return 821;
  sub_10052C9D(v14);
  sub_10052C9D(v15);
  if ( sub_1001F1A1(lpMultiByteStr, 0) == -1 )
  {
    v6 = 813;
    sub_1003063B(v4, (int)off_10408C28, 813, 2, lpMultiByteStr);
    return v6;
  }
  sub_1000F827(lpMultiByteStr);
  if ( sub_100564BB((int)Str1, lpMultiByteStr, Destination, 0x410u) != 0 )
  {
    v6 = 810;
    sub_1003063B(v4, (int)off_10408C28, 810, 2);
    return v6;
  }
  v7 = sub_10054FF3(Str1, lpMultiByteStr, v15, (int)&v10);
  if ( v7 == 0 )
  {
    if ( v10 == 806 )
    {
      sub_1003063B(v4, (int)off_10408C28, 806, 2, lpMultiByteStr);
      if ( a4 == 0 )
        return 806;
    }
    sub_100555E0(Str1, &v11);
    if ( v11 == 0 && sub_10088238((int)Str1, Destination, 255, 0) != 0
      || sub_10053707((int)Str1, Destination, 0, a3, (int)v14) != 0
      || sub_1005303E((int)Str1, (int)v14, Str) != 0 )
    {
      goto LABEL_21;
    }
    v7 = sub_10054F08(Str1, Destination, Str);
    if ( v7 == 0 )
    {
      sub_10055337(Str1, &v9);
      if ( v9 != 0 && sub_100516F2((int)Str1, lpMultiByteStr, (int)v14, 1) != 0 )
      {
LABEL_21:
        sub_1003063B(v4, (int)off_10408C28, 810, 2);
        return 810;
      }
      return 0;
    }
  }
  sub_1003063B(v4, (int)off_10408C28, v7, 2);
  return v7;
}
