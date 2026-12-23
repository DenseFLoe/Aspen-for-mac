static const char *__fastcall type_info::_Name_base_internal(const type_info *a1, struct __type_info_node *a2)
{
  const char *v4; // rax
  char *v5; // r14
  size_t v7; // rbx
  size_t v8; // rcx
  _QWORD *v9; // rdi
  rsize_t v10; // r12
  char *v11; // rax
  char *v12; // rbx
  _BYTE v13[32]; // [rsp+0h] [rbp-58h] BYREF
  size_t v14; // [rsp+30h] [rbp-28h]
  _BYTE *v15; // [rsp+38h] [rbp-20h]

  v15 = v13;
  if ( *((_QWORD *)a1 + 1) == 0 )
  {
    lock(14);
    if ( *((_QWORD *)a1 + 1) == 0 )
    {
      v4 = (const char *)_unDName(nullptr, (char *)a1 + 17, 0, (__int64)free, 10240);
      v5 = (char *)v4;
      if ( v4 == nullptr )
      {
        local_unwind(v13, &loc_180387F81);
        return nullptr;
      }
      v7 = strlen(v4);
      v14 = v7;
      while ( 1 )
      {
        v8 = v7;
        v14 = --v7;
        if ( v8 == 0 || v5[v7] != 32 )
          break;
        v5[v7] = 0;
      }
      v9 = malloc(0x10u);
      if ( v9 != nullptr )
      {
        v10 = v7 + 2;
        v11 = (char *)malloc(v7 + 2);
        v12 = v11;
        if ( v11 != nullptr )
        {
          if ( strcpy_s(v11, v10, v5) != 0 )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          *((_QWORD *)a1 + 1) = v12;
          *v9 = v12;
          v9[1] = *((_QWORD *)a2 + 1);
          *((_QWORD *)a2 + 1) = v9;
        }
        else
        {
          free(v9);
        }
      }
      free(v5);
    }
    unlock(14);
  }
  return *((const char **)a1 + 1);
}
