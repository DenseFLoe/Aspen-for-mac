__int64 __fastcall sub_1800CE160(const char *a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  __int64 v7; // rdi
  const char *v8; // rax
  const char *v9; // rbx
  unsigned __int8 *v10; // rax
  __int64 v11; // r8
  int v12; // ecx
  int v13; // edx
  BOOL v14; // edi
  int v15; // ebx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  __time64_t v17; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-C0h] BYREF
  void *Block[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  __time64_t v22; // [rsp+80h] [rbp-80h]
  char Str[1056]; // [rsp+A0h] [rbp-60h] BYREF
  char Destination[1056]; // [rsp+4C0h] [rbp+3C0h] BYREF
  char Dir[1056]; // [rsp+8E0h] [rbp+7E0h] BYREF

  v3 = a3;
  v16 = 1040;
  if ( (unsigned int)sub_18001C430() == 1 )
    return 1;
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Dir, &v16, 1) != 0 )
  {
    sub_180025630(4u, off_1804A7BF8, 1327, (const char *)0x12C);
    return 1;
  }
  v7 = sub_18007D0C0();
  if ( !sub_18007D090(v7) )
  {
    while ( 1 )
    {
      v8 = (const char *)sub_18007D0A0(v7);
      v9 = v8;
      if ( strcmp(v8, a1) == 0 )
      {
        v10 = (unsigned __int8 *)(v8 + 512);
        v11 = a2 - (_QWORD)v10;
        do
        {
          v12 = v10[v11];
          v13 = *v10 - v12;
          if ( v13 != 0 )
            break;
          ++v10;
        }
        while ( v12 != 0 );
        if ( v13 == 0 )
          break;
      }
      v7 = sub_18007D0B0(v7);
      if ( sub_18007D090(v7) )
        goto LABEL_23;
    }
    if ( (unsigned int)sub_18001C430() == 1 || (unsigned int)sub_18001C430() == 2 )
    {
      if ( (unsigned int)sub_18001C430() != 2 )
        return 1;
      strncpy(Destination, v9 + 1024, 0x410u);
      Destination[1040] = 0;
      if ( strrchr(Destination, 46) != nullptr )
        *strrchr(Destination, 46) = 0;
      strncpy(Str, v9 + 1024, 0x410u);
      Str[1040] = 0;
      if ( strrchr(Str, 46) != nullptr )
        *strrchr(Str, 46) = 0;
    }
    else
    {
      makepath(Destination, nullptr, Dir, v9 + 1024, nullptr);
      makepath(Str, nullptr, Dir, v9 + 1039, nullptr);
    }
  }
LABEL_23:
  if ( sub_18007D090(v7) )
  {
    sub_180025630(4u, off_1804A7BF8, 1380, (const char *)0x12D);
    return 1;
  }
  sub_180025230(&v17);
  v22 = v17;
  Block[1] = Destination;
  Block[0] = nullptr;
  v20 = 0;
  v21 = v3;
  Block[2] = Str;
  if ( (unsigned int)sub_18002C7D0(&hObject, aSlmservLck, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A7BF0[0], 1068, (const char *)0x5C);
    v14 = true;
  }
  else
  {
    v15 = sub_1800CE4F0(Block);
    sub_18002C920(hObject);
    v14 = v15 != 0;
  }
  if ( Block[0] != nullptr )
  {
    free(Block[0]);
    Block[0] = nullptr;
  }
  if ( v14 )
  {
    sub_180025630(4u, off_1804A7BF8, 1405, (const char *)0xFC);
    return 1;
  }
  return 0;
}
