__int64 __fastcall sub_180076D10(int a1, char *a2, const char *a3, __int64 a4, __int64 a5, void *a6)
{
  __int64 v9; // rax
  char *v10; // rdx
  unsigned int v11; // ebx
  char *v12; // rdx
  int v13; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v14[24]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v15[80]; // [rsp+40h] [rbp-78h] BYREF

  v13 = a1;
  if ( a1 >= 0 || (unsigned int)sub_180064440(a2, a3, 1, &v13) == 1 || (unsigned int)sub_180079780(a2, a3) == -1 )
  {
    sub_18002F740(v15, a2, 72);
    v9 = -1;
    do
      ++v9;
    while ( a3[v9] != 0 );
    v10 = a000;
    if ( v9 != 0 )
      v10 = (char *)a3;
    sub_18002F740(v14, v10, 21);
    v11 = sub_18004BF40((__int64)v15, (__int64)v14);
    if ( v11 != 0 )
    {
      v12 = aCommuterCodeAl;
      if ( v11 != 9003 )
        v12 = aInternalError_1;
    }
    else
    {
      v12 = aSuccess;
    }
    sub_18002F740(a6, v12, 7500);
    return v11;
  }
  else
  {
    sub_18002F740(a6, aCodeMarkedForD, 7500);
    return 1;
  }
}
