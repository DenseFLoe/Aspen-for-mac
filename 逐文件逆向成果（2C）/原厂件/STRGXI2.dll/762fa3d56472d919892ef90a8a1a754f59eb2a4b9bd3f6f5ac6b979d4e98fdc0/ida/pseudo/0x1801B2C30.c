__int64 __fastcall sub_1801B2C30(char *a1, size_t a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // ebp
  char *v8; // rdi
  unsigned int v9; // ebx
  int v10; // ebx
  __int64 v11; // rsi
  char *v12; // rcx
  char v13; // al
  int v14; // eax
  char ArgList; // [rsp+20h] [rbp-48h]
  char ArgLista; // [rsp+20h] [rbp-48h]
  char v17[8]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+8h] BYREF
  FILE *Stream; // [rsp+88h] [rbp+20h] BYREF

  *a1 = 0;
  *(_QWORD *)v17 = 0;
  result = sub_1801ED5F0(a3, &v18);
  if ( (_DWORD)result == 0 )
  {
    v7 = sub_1801EC620(v18);
    v8 = (char *)sub_18019E280((unsigned int)(a2 + 1));
    if ( v8 != nullptr )
    {
      v9 = sub_1801ED590(a3, &Stream);
      if ( v9 != 0 )
      {
        free(v8);
        sub_1801EBB00(v7, (int)&off_1804DED60, 810, 2, ArgList);
        return v9;
      }
      else if ( ftell(Stream) == -1 )
      {
        free(v8);
        sub_1801EBB00(v7, (int)&off_1804DED60, 818, 2, ArgList);
        return 818;
      }
      else
      {
        v10 = 1;
        if ( (unsigned int)sub_1801B29C0(v8, 1u, a2, a3, (size_t *)v17) != 0 )
        {
          sub_1801EBB00(v7, (int)&off_1804DED60, 817, 2, ArgLista);
          free(v8);
          return 817;
        }
        else
        {
          v11 = *(_QWORD *)v17;
          *a1 = *v8;
          if ( (int)v11 > 1 )
          {
            v12 = v8 + 1;
            while ( *(v12 - 1) != 10 )
            {
              v13 = *v12;
              ++v10;
              ++v12;
              v12[a1 - v8 - 1] = v13;
              if ( v10 >= (int)v11 )
                goto LABEL_16;
            }
            a1[v10] = 0;
          }
LABEL_16:
          a1[v11] = 0;
          v14 = ftell(Stream);
          if ( v14 == -1 || fseek(Stream, v10 + v14 - v11, 0) < 0 )
          {
            sub_1801EBB00(v7, (int)&off_1804DED60, 818, 2, ArgLista);
            free(v8);
            return 818;
          }
          else
          {
            result = sub_1801ED710(a3, Stream);
            if ( (_DWORD)result == 0 )
            {
              free(v8);
              return 0;
            }
          }
        }
      }
    }
    else
    {
      sub_1801EBB00(v7, (int)&off_1804DED60, 818, 2, ArgList);
      return 818;
    }
  }
  return result;
}
