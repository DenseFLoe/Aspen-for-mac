__int64 __fastcall sub_1801B29C0(_BYTE *a1, size_t a2, size_t a3, __int64 a4, size_t *a5)
{
  __int64 result; // rax
  int v10; // esi
  unsigned int v11; // ebp
  void *v12; // rax
  void *v13; // rbx
  size_t v14; // r13
  size_t v15; // r12
  unsigned int v16; // r15d
  char *v17; // rcx
  __int64 v18; // rdi
  char v19; // al
  FILE *v20; // rdx
  unsigned int v21; // edi
  char ArgList; // [rsp+20h] [rbp-58h]
  _DWORD v23[2]; // [rsp+40h] [rbp-38h] BYREF
  FILE *Stream; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF

  *a5 = 0;
  *a1 = 0;
  result = sub_1801ED5F0(a4, &v25);
  if ( (_DWORD)result == 0 )
  {
    v10 = sub_1801EC620(v25);
    result = sub_1801ED590(a4, &Stream);
    if ( (_DWORD)result == 0 )
    {
      v11 = a2 * a3;
      v12 = sub_18019E280((unsigned int)(a2 * a3 + 2));
      v13 = v12;
      if ( v12 == nullptr )
      {
        sub_1801EBB00(v10, (int)&off_1804DED60, 818, 2, ArgList);
        return 818;
      }
      v14 = a3 * a2;
      memset(v12, 0, a3 * a2 + 2);
      v23[1] = ftell(Stream);
      v15 = fread(v13, a2, a3, Stream);
      if ( v15 == 0 )
      {
        free(v13);
        sub_1801EBB00(v10, (int)&off_1804DED60, 818, 2, ArgList);
        return 818;
      }
      *((_BYTE *)v13 + v14) = 0;
      v16 = sub_1801ECB10(&v25, v23);
      if ( v16 != 0 )
      {
        free(v13);
        sub_1801EBB00(v10, (int)&off_1804DED60, 810, 2, ArgList);
        return v16;
      }
      if ( v23[0] != 0 )
      {
        v17 = (char *)v13;
        v18 = a1 - (_BYTE *)v13;
        do
        {
          v19 = *v17++;
          v17[v18 - 1] = v19;
        }
        while ( v19 != 0 );
      }
      else
      {
        ArgList = 0;
        if ( (unsigned int)sub_1801F5A30(a4, v13, a1, v11) != 0 )
        {
          free(v13);
          sub_1801EBB00(v10, (int)&off_1804DED60, 810, 2, 0);
          return 810;
        }
      }
      v20 = Stream;
      *a5 = v15;
      v21 = sub_1801ED710(a4, v20);
      free(v13);
      if ( v21 != 0 )
      {
        sub_1801EBB00(v10, (int)&off_1804DED60, 810, 2, ArgList);
        return v21;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}
