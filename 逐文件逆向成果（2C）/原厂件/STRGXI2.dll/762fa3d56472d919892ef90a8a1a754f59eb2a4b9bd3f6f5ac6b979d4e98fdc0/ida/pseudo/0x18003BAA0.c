char *__fastcall sub_18003BAA0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // eax
  bool v6; // cc
  char *v7; // rax
  int v8; // eax
  char *result; // rax
  unsigned int v10; // edi
  char *v11; // rbx
  char *v12; // [rsp+30h] [rbp-2038h] BYREF
  char *v13; // [rsp+38h] [rbp-2030h]
  char Source[8192]; // [rsp+40h] [rbp-2028h] BYREF
  __int64 v15; // [rsp+2040h] [rbp-28h] BYREF

  v4 = sub_18003F3D0();
  v12 = Source;
  v13 = (char *)&v15;
  v5 = sub_18003EAB0(a1, (unsigned int)&v12, a2, 0, (__int64)sub_18003E980, v4);
  v6 = v5 <= 0;
  if ( v5 < 0 )
    return nullptr;
  v7 = v12;
  if ( !v6 )
  {
    if ( v12 < v13 )
    {
      *v12 = 10;
      v7 = v12;
    }
    v12 = ++v7;
  }
  if ( v7 < v13 )
  {
    *v7 = 0;
    LODWORD(v7) = (_DWORD)v12;
  }
  else
  {
    Source[0x1FFF] = 0;
  }
  v8 = (_DWORD)v7 - (unsigned int)Source;
  if ( v8 <= 0 )
    return nullptr;
  if ( v8 < 0x1FFF )
    return strdup(Source);
  v10 = v8 + 1;
  result = (char *)malloc(v8 + 1);
  v11 = result;
  if ( result != nullptr )
  {
    sub_18003BD80(a1, result, v10, a2);
    return v11;
  }
  return result;
}
