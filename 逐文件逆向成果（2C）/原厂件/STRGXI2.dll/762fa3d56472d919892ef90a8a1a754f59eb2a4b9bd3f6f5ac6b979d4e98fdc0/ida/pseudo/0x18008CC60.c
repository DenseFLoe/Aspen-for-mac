__int64 __fastcall sub_18008CC60(__int64 a1, size_t a2, size_t a3, __int64 a4, size_t *a5)
{
  __int64 result; // rax
  __int64 v10; // rbp
  _BYTE *v11; // rbx
  unsigned int v12; // r14d
  int v13; // eax
  _BYTE *v14; // rcx
  __int64 v16; // rdx
  char v17; // al
  size_t v18; // rdi
  FILE *v19; // rdx
  unsigned int v20; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+44h] [rbp-34h] BYREF
  FILE *Stream; // [rsp+48h] [rbp-30h] BYREF

  *a5 = 0;
  result = sub_1800969A0(a4, &v20);
  if ( (_DWORD)result == 0 )
  {
    v10 = sub_1800959D0(v20);
    result = sub_180096940(a4, &Stream);
    if ( (_DWORD)result == 0 )
    {
      v11 = sub_180025470((unsigned int)(a2 * a3 + 2));
      if ( v11 == nullptr )
      {
        sub_180081F10(v10, (__int64)&off_1804AAC00, 818, 2);
        return 818;
      }
      v12 = sub_180095EC0(&v20, &v21);
      if ( v12 != 0 )
      {
        free(v11);
        sub_180081F10(v10, (__int64)&off_1804AAC00, 810, 2);
        return v12;
      }
      if ( v21 != 0 )
      {
        *v11 = 0;
        v14 = v11 - 1;
        while ( *++v14 != 0 )
          ;
        v16 = 0;
        do
        {
          v17 = *(_BYTE *)(a1 + v16++);
          v14[v16 - 1] = v17;
        }
        while ( v17 != 0 );
      }
      else
      {
        v13 = ftell(Stream);
        if ( (unsigned int)sub_1801035F0(a4, a1, v11, (unsigned int)(a2 * a3), 0, v13, 255) != 0 )
        {
          free(v11);
          sub_180081F10(v10, (__int64)&off_1804AAC00, 810, 2);
          return 810;
        }
      }
      v18 = fwrite(v11, a2, a3, Stream);
      free(v11);
      if ( v18 != 0 )
      {
        v19 = Stream;
        *a5 = v18;
        sub_180096AC0(a4, v19);
        return 0;
      }
      else
      {
        sub_180081F10(v10, (__int64)&off_1804AAC00, 810, 2);
        return 818;
      }
    }
  }
  return result;
}
