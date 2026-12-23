BOOL __cdecl sub_1018B420(char *EndPtr, int a2, char *String, int a4)
{
  char *v4; // esi
  int v5; // eax
  int v6; // edi
  int v7; // eax
  char *v9; // ebx
  int v10; // eax
  int v11; // eax

  v4 = EndPtr;
  if ( EndPtr != nullptr && a2 != 0 )
  {
    if ( *((_DWORD *)EndPtr + 14) == 0 || (v5 = sub_1018B310((int)EndPtr, 13, 0, a2, 0), v6 = v5, v5 <= 0) )
    {
      if ( a4 != 0 )
      {
        sub_100F6CB0();
        return 1;
      }
      sub_100F7360(38, 171, 137, (int)"crypto\\engine\\eng_ctrl.c", 255);
      return 0;
    }
    if ( !sub_1018B2C0((int)v4, v5) )
    {
      sub_100F7360(38, 171, 134, (int)"crypto\\engine\\eng_ctrl.c", 260);
      return 0;
    }
    v7 = sub_1018B310((int)v4, 18, v6, 0, 0);
    if ( v7 < 0 )
    {
      sub_100F7360(38, 171, 110, (int)"crypto\\engine\\eng_ctrl.c", 271);
      return 0;
    }
    if ( (v7 & 4) != 0 )
    {
      if ( String == nullptr )
        return sub_1018B310((int)v4, v6, 0, 0, 0) > 0;
      sub_100F7360(38, 171, 136, (int)"crypto\\engine\\eng_ctrl.c", 280);
      return 0;
    }
    v9 = String;
    if ( String == nullptr )
    {
      sub_100F7360(38, 171, 135, (int)"crypto\\engine\\eng_ctrl.c", 296);
      return 0;
    }
    if ( (v7 & 2) != 0 )
    {
      v10 = sub_1018B310((int)v4, v6, 0, (int)String, 0);
    }
    else
    {
      if ( (v7 & 1) == 0 )
      {
        sub_100F7360(38, 171, 110, (int)"crypto\\engine\\eng_ctrl.c", 314);
        return 0;
      }
      v11 = strtol(String, &EndPtr, 10);
      if ( v9 == EndPtr || *EndPtr != 0 )
      {
        sub_100F7360(38, 171, 133, (int)"crypto\\engine\\eng_ctrl.c", 320);
        return 0;
      }
      v10 = sub_1018B310((int)v4, v6, v11, 0, 0);
    }
    return v10 > 0;
  }
  sub_100F7360(38, 171, 67, (int)"crypto\\engine\\eng_ctrl.c", 237);
  return 0;
}
