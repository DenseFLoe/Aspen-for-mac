__int64 __fastcall sub_1801EDB70(__int64 a1, __int64 a2, const char *a3)
{
  unsigned int v3; // edi
  __int64 result; // rax
  int v6; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-D0h] BYREF
  void *Block; // [rsp+40h] [rbp-C0h] BYREF
  char *v9; // [rsp+48h] [rbp-B8h]
  char *v10; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  __int64 v15; // [rsp+80h] [rbp-80h]
  char v16[24]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v17; // [rsp+A8h] [rbp-58h]
  char Destination[1056]; // [rsp+190h] [rbp+90h] BYREF

  v3 = 0;
  v12 = a1;
  Block = nullptr;
  v11 = 0;
  v13 = a2;
  result = sub_18018A060();
  if ( (_DWORD)result != 1 )
  {
    if ( (unsigned int)sub_18018A060() == 2 )
    {
      memset(Destination, 0, 0x411u);
      strncpy(Destination, aServdatSlm_9, 0x410u);
      v9 = Destination;
    }
    else
    {
      makepath(Destination, nullptr, a3, aServdatSlm_10, nullptr);
      strcpy(v16, "SOFTWARE\\Ntpad\\HELPMENU");
      v9 = Destination;
      v17 = 0;
      v15 = 0;
      v10 = v16;
      v14 = 0;
    }
    if ( (unsigned int)sub_18018EEE0(&hObject, aSlmservLck_0, 0x5208u) != 0 )
    {
      sub_1801AADE0(4u, off_1804DF3B8[0], 1068, (char *)0x5C);
      v3 = 1;
    }
    else
    {
      v6 = sub_1801EDF30(&Block);
      sub_18018F030(hObject);
      LOBYTE(v3) = v6 != 0;
    }
    if ( Block != nullptr )
      free(Block);
    return v3;
  }
  return result;
}
