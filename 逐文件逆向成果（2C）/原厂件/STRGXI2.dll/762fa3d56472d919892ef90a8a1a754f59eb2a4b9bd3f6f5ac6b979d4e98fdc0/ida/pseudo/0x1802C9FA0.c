__int64 __fastcall rpwqbXrXobeqU3pjB(char a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-28h]
  unsigned int v3; // [rsp+24h] [rbp-24h]
  int v4; // [rsp+2Ch] [rbp-1Ch] BYREF
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( ppv != nullptr )
  {
    v5[0] = 0;
    if ( (**(int (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_1803DD378, v5) >= 0 && v5[0] != 0 )
    {
      v3 = 7;
      if ( a1 != 0 )
        v3 = 15;
      v4 = 0;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)v5[0] + 104LL))(v5[0], v3, &v4) >= 0 && v4 == v3 )
        v2 = 1;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5[0] + 16LL))(v5[0]);
    }
  }
  return v2;
}
