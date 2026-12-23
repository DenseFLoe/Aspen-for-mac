__int64 __fastcall sub_1800CDEF0(__int64 a1, __int64 a2, const char *a3)
{
  __int64 result; // rax
  __int64 i; // rsi
  __int64 v6; // rdi
  int v7; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-D0h] BYREF
  void *Block[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+60h] [rbp-A0h]
  __int64 v11; // [rsp+68h] [rbp-98h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  char Str[1056]; // [rsp+90h] [rbp-70h] BYREF
  char Destination[1056]; // [rsp+4B0h] [rbp+3B0h] BYREF

  memset(Str, 0, 1041);
  Block[0] = nullptr;
  v10 = 0;
  v11 = a1;
  v12 = a2;
  result = sub_18001C430();
  if ( (_DWORD)result != 1 )
  {
    for ( i = sub_18007D0C0(); !sub_18007D090(i); i = sub_18007D0B0(i) )
    {
      v6 = sub_18007D0A0(i);
      if ( (unsigned int)sub_18001C430() == 1 || (unsigned int)sub_18001C430() == 2 )
      {
        if ( (unsigned int)sub_18001C430() != 2 )
          return 1;
        strncpy(Destination, (const char *)(v6 + 1024), 0x410u);
        Destination[1040] = 0;
        if ( strrchr(Destination, 46) != nullptr )
          *strrchr(Destination, 46) = 0;
        strncpy(Str, (const char *)(v6 + 1024), 0x410u);
        Str[1040] = 0;
        if ( strrchr(Str, 46) != nullptr )
          *strrchr(Str, 46) = 0;
      }
      else
      {
        makepath(Destination, nullptr, a3, (const char *)(v6 + 1024), nullptr);
        makepath(Str, nullptr, a3, (const char *)(v6 + 1039), nullptr);
      }
      Block[1] = Destination;
      Block[2] = Str;
      if ( (unsigned int)sub_18002C7D0(&hObject, aSlmservLck, 0x5208u) != 0 )
      {
        sub_180025630(4u, off_1804A7BF0[0], 1068, (const char *)0x5C);
        *(_DWORD *)(v6 + 1072) = 1;
      }
      else
      {
        v7 = sub_1800CE4F0(Block);
        sub_18002C920(hObject);
        *(_DWORD *)(v6 + 1072) = v7 != 0;
      }
      if ( Block[0] != nullptr )
      {
        free(Block[0]);
        Block[0] = nullptr;
      }
    }
    return 0;
  }
  return result;
}
