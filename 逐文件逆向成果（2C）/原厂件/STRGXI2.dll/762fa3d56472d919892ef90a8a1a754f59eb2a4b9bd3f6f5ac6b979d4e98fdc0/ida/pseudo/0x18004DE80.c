__int64 __fastcall sub_18004DE80(__int64 a1, __int64 a2, const CHAR *a3, __int64 a4)
{
  unsigned int v8; // ebx
  HANDLE hObject; // [rsp+20h] [rbp-18h] BYREF

  hObject = nullptr;
  v8 = sub_18002C7D0(&hObject, aLmcommutclnLck, 0x5208u);
  if ( v8 != 0 )
    sub_180025630(4u, off_180497798[0], 126, (const char *)0x5C);
  else
    v8 = sub_18004B660(a1, a2, a3, a4);
  sub_18002C920(hObject);
  return v8;
}
