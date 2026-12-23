int __cdecl sub_1008A6E1(char *a1, const char *Src, const char *a3, int a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // ebx
  unsigned int v8; // [esp-4h] [ebp-4554h]
  int v9[3914]; // [esp+Ch] [ebp-4544h] BYREF
  char v10[1024]; // [esp+3D34h] [ebp-81Ch] BYREF
  char Destination[1040]; // [esp+4134h] [ebp-41Ch] BYREF
  int v12[2]; // [esp+4544h] [ebp-Ch] BYREF
  int Offset; // [esp+454Ch] [ebp-4h] BYREF

  Offset = 0;
  v8 = *(_DWORD *)a1;
  *(_QWORD *)v12 = 0;
  v4 = sub_10055359(v8);
  sub_10052C9D(v9);
  sub_100564BB((unsigned int *)a1, Src, Destination, 1040);
  sub_100561C0((unsigned int *)a1, Destination, v12);
  v5 = sub_1008A3FA(a1, Src, a3, &Offset, (int)v9);
  v6 = 813;
  if ( v5 == 813 || (v6 = 827, v5 == 827) )
  {
    sub_1003063B(v4, (int)off_10408C28, v6, 2, Default);
    return v6;
  }
  else if ( sub_1005303E((int)a1, a4, v10) != 0 || sub_1008A8D1((int)a1, Src, Offset, v10) != 0 )
  {
    sub_1003063B(v4, (int)off_10408C28, 810, 2);
    return 810;
  }
  else
  {
    sub_10056323((unsigned int *)a1, Destination, *(__int64 *)v12);
    return 0;
  }
}
