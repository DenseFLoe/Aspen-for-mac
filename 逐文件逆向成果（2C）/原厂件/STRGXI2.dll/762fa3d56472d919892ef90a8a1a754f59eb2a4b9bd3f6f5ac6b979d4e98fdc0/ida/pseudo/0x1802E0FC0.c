__int64 __fastcall sub_1802E0FC0(_DWORD *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-468h]
  __int64 v3; // [rsp+28h] [rbp-460h] BYREF
  int iError; // [rsp+30h] [rbp-458h]
  __int64 v5; // [rsp+38h] [rbp-450h]
  _DWORD v6[12]; // [rsp+40h] [rbp-448h] BYREF
  char name[1024]; // [rsp+70h] [rbp-418h] BYREF

  v2 = 0;
  if ( gethostname(name, 1024) != -1 )
  {
    v3 = 0;
    memset(v6, 0, sizeof(v6));
    v6[1] = 2;
    v6[3] = 6;
    v6[0] = 2;
    if ( qword_18054AFA0 == nullptr )
      qword_18054AFA0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180017290(0);
    iError = qword_18054AFA0(name, 0, v6, &v3);
    WSASetLastError(iError);
    if ( iError == 0 )
    {
      while ( v3 != 0 && *(_DWORD *)(v3 + 12) != 6 )
        v3 = *(_QWORD *)(v3 + 40);
      if ( v3 != 0 )
      {
        v5 = *(_QWORD *)(v3 + 32);
        *a1 = *(_DWORD *)(v5 + 4);
        return 1;
      }
    }
  }
  return v2;
}
