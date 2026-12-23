int __cdecl sub_10026C7C(int a1)
{
  int *v1; // edi
  __int16 v2; // si
  char v3; // di
  int i; // ebp
  __int16 v5; // bx
  __int16 v6; // ax
  int *v7; // edi
  bool v8; // zf
  int result; // eax
  int v10; // [esp+10h] [ebp-10h] BYREF
  int *v11; // [esp+14h] [ebp-Ch]
  int v12; // [esp+18h] [ebp-8h]
  int v13; // [esp+1Ch] [ebp-4h] BYREF

  v10 = 0;
  v13 = (unsigned __int16)(12113 * (HIWORD(a1) + 1));
  v1 = &v10;
  a1 = (unsigned __int16)(18959 * (a1 + 1));
  v11 = &v10;
  v12 = 2;
  do
  {
    v2 = *(_WORD *)v1;
    v3 = a1;
    for ( i = 8; i != 0; --i )
    {
      v5 = sub_10027211(&v13) ^ 1;
      if ( v5 != 0 )
      {
        v6 = sub_10026B70(&a1);
        v3 = a1;
      }
      else
      {
        v6 = v3 & 1;
      }
      v2 = v5 | (2 * (v5 ^ v6)) | (4 * v2);
    }
    v7 = v11;
    *(_WORD *)v11 = v2;
    v1 = (int *)((char *)v7 + 2);
    v8 = v12-- == 1;
    v11 = v1;
  }
  while ( !v8 );
  result = -483;
  if ( (HIWORD(v10) | ((unsigned __int16)v10 << 16)) != 0 )
    return HIWORD(v10) | ((unsigned __int16)v10 << 16);
  return result;
}
