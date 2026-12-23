void __cdecl sub_100026B8(int a1, char *Str, int a3, int a4, int a5, _DWORD *a6)
{
  void *v6; // ebx
  int v7; // esi
  _DWORD *v8; // edi
  int v9; // eax
  const char *v10; // eax
  void *v11; // esi
  DWORD CurrentThreadId; // ecx
  char *v13; // eax
  const char *v14; // eax
  CHAR *v15; // edi
  int v16; // [esp+10h] [ebp-4Ch] BYREF
  _BYTE v17[72]; // [esp+14h] [ebp-48h] BYREF

  memset(v17, 0, 69);
  v6 = nullptr;
  v7 = -1;
  v16 = 0;
  if ( a1 != 4 || a5 != 0 )
  {
    v8 = a6;
  }
  else
  {
    v8 = a6 + 1;
    v7 = *a6;
    sub_10003DFF(*a6);
  }
  v9 = sub_10003DF9();
  if ( v9 != 7 && (v9 <= 0 || (v9 & a1) == 0) )
    return;
  if ( a1 != 4 || a5 != 0 )
  {
    v11 = (void *)sub_1000296C(a4, v8);
    if ( v11 == nullptr )
      return;
    if ( a5 != 0 )
      goto LABEL_17;
  }
  else
  {
    if ( v7 >= 333 )
      v10 = " ";
    else
      v10 = off_103E9010[v7];
    v11 = (void *)sub_1000295B("Error# : %d : %s", v7, v10);
  }
  sub_1000242A(Str, (void **)&v16);
  v6 = (void *)v16;
LABEL_17:
  sub_1000260D(v17, 69);
  CurrentThreadId = GetCurrentThreadId();
  if ( a5 != 0 )
  {
    v14 = " **SCP_ERR** ";
    if ( a1 != 4 )
      v14 = " **SCP_LOG** ";
    v13 = (char *)sub_1000295B(
                    "%s  %s: %d :%s :Process(%lu) :Line %s \t%s %s \n",
                    "Sentinel RMS",
                    "9.6.2.0006",
                    a1,
                    v17,
                    CurrentThreadId,
                    "NA",
                    v14,
                    v11);
  }
  else
  {
    v13 = (char *)sub_1000295B(
                    "%s  %s: %d :%s :Process(%lu) : %s :Line %d \n\t%s \n",
                    "Sentinel RMS",
                    "9.6.2.0006",
                    a1,
                    v17,
                    CurrentThreadId,
                    v6,
                    a3,
                    v11);
  }
  v15 = v13;
  if ( v13 != nullptr )
  {
    if ( (off_103E9008 != nullptr || dword_104ECC04 != 0)
      && sub_1000285F(a1, v13) == -939519985
      && dword_103E900C != 0
      && _get_startup_argv_mode() != _crt_argv_unexpanded_arguments )
    {
      MessageBoxA(nullptr, v15, "Information", 0x40u);
    }
    free(v15);
  }
  if ( v11 != nullptr )
    free(v11);
  if ( v6 != nullptr )
    free(v6);
}
