static char *__fastcall type_info::_Name_base(const type_info *a1, struct __type_info_node *a2)
{
  char *result; // rax
  char *v5; // r14
  size_t v6; // rbx
  _QWORD *v7; // rsi
  char *v8; // rax

  if ( *((_QWORD *)a1 + 1) == 0 )
  {
    result = (char *)_unDName(nullptr, (char *)a1 + 17, 0, (__int64)free, 10240);
    v5 = result;
    if ( result == nullptr )
      return result;
    v6 = strlen(result);
    if ( v6 != 0 )
    {
      while ( v5[--v6] == 32 )
      {
        v5[v6] = 0;
        if ( v6 == 0 )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      --v6;
    }
    lock(14);
    if ( *((_QWORD *)a1 + 1) == 0 )
    {
      v7 = malloc(0x10u);
      if ( v7 != nullptr )
      {
        v8 = (char *)malloc(v6 + 2);
        *((_QWORD *)a1 + 1) = v8;
        if ( v8 != nullptr )
        {
          if ( strcpy_s(v8, v6 + 2, v5) != 0 )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          *v7 = *((_QWORD *)a1 + 1);
          v7[1] = *((_QWORD *)a2 + 1);
          *((_QWORD *)a2 + 1) = v7;
        }
        else
        {
          free(v7);
        }
      }
    }
    free(v5);
    unlock(14);
  }
  return *((char **)a1 + 1);
}
