void __cdecl sub_101585D0(void **a1, int *a2)
{
  int v3; // ecx
  int v4; // ebx
  void **v5; // esi
  int *v6; // edi
  int v7; // esi
  char *v8; // eax
  char *v9; // eax
  int v10; // [esp-8h] [ebp-1Ch]
  void **v11; // [esp+Ch] [ebp-8h] BYREF
  int v12; // [esp+10h] [ebp-4h] BYREF
  void **v13; // [esp+1Ch] [ebp+8h]

  v3 = *a2;
  v4 = *a2 & 0x1000;
  if ( v4 != 0 )
  {
    v11 = a1;
    v5 = (void **)&v11;
  }
  else
  {
    v5 = a1;
  }
  v13 = v5;
  if ( (v3 & 6) != 0 )
  {
    v6 = (int *)*v5;
    v10 = (int)*v5;
    v7 = 0;
    if ( sub_10147B80(v10) > 0 )
    {
      do
      {
        v12 = sub_10147D40(v6, v7);
        v8 = (char *)((int (*)(void))a2[4])();
        sub_10158300((void **)&v12, v8, v4);
        ++v7;
      }
      while ( v7 < sub_10147B80((int)v6) );
    }
    sub_10147A00((void **)v6);
    *v13 = nullptr;
  }
  else
  {
    v9 = (char *)((int (*)(void))a2[4])();
    sub_10158300(v5, v9, v4);
  }
}
