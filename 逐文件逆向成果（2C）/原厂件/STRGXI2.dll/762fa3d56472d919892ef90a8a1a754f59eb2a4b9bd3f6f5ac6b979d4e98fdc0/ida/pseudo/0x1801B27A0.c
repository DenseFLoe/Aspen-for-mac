__int64 __fastcall sub_1801B27A0(__int64 a1, size_t a2, size_t a3, __int64 a4, size_t *a5)
{
  __int64 result; // rax
  int v10; // ebp
  _BYTE *v11; // rbx
  unsigned int v12; // r14d
  _BYTE *v13; // rcx
  __int64 v15; // rdx
  char v16; // al
  size_t v17; // rdi
  FILE *v18; // rdx
  char ArgList; // [rsp+20h] [rbp-58h]
  unsigned int v20; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+44h] [rbp-34h] BYREF
  FILE *Stream; // [rsp+48h] [rbp-30h] BYREF

  *a5 = 0;
  result = sub_1801ED5F0(a4, &v20);
  if ( (_DWORD)result == 0 )
  {
    v10 = sub_1801EC620(v20);
    result = sub_1801ED590(a4, &Stream);
    if ( (_DWORD)result == 0 )
    {
      v11 = sub_18019E280((unsigned int)(a2 * a3 + 2));
      if ( v11 == nullptr )
      {
        sub_1801EBB00(v10, (int)&off_1804DED60, 818, 2, ArgList);
        return 818;
      }
      v12 = sub_1801ECB10(&v20, &v21);
      if ( v12 != 0 )
      {
        free(v11);
        sub_1801EBB00(v10, (int)&off_1804DED60, 810, 2, ArgList);
        return v12;
      }
      if ( v21 != 0 )
      {
        *v11 = 0;
        v13 = v11 - 1;
        while ( *++v13 != 0 )
          ;
        v15 = 0;
        do
        {
          v16 = *(_BYTE *)(a1 + v15++);
          v13[v15 - 1] = v16;
        }
        while ( v16 != 0 );
      }
      else
      {
        ftell(Stream);
        ArgList = 0;
        if ( (unsigned int)sub_1801F58D0(a4, a1, v11, (unsigned int)(a2 * a3)) != 0 )
        {
          free(v11);
          sub_1801EBB00(v10, (int)&off_1804DED60, 810, 2, 0);
          return 810;
        }
      }
      v17 = fwrite(v11, a2, a3, Stream);
      free(v11);
      if ( v17 != 0 )
      {
        v18 = Stream;
        *a5 = v17;
        sub_1801ED710(a4, v18);
        return 0;
      }
      else
      {
        sub_1801EBB00(v10, (int)&off_1804DED60, 810, 2, ArgList);
        return 818;
      }
    }
  }
  return result;
}
