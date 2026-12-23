void __fastcall sub_18003B0C0(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  if ( a1 != 0 && a4 != nullptr )
  {
    if ( a4[3] != 0 )
      sub_18003B650(a4);
    a4[3] = a1;
    if ( a2 != 0 )
    {
      if ( a2 == 1 )
      {
        if ( a3 != nullptr && a3 != *(_QWORD **)(a1 + 40) && a3[3] == a1 )
        {
          a4[2] = a3;
          a4[1] = a3[1];
          v8 = a3[1];
          if ( v8 != 0 )
            *(_QWORD *)(v8 + 16) = a4;
          else
            *(_QWORD *)(a1 + 40) = a4;
          a3[1] = a4;
        }
        else
        {
          a4[3] = a1;
          a4[2] = *(_QWORD *)(a1 + 40);
          v9 = *(_QWORD *)(a1 + 40);
          if ( v9 != 0 )
            *(_QWORD *)(v9 + 8) = a4;
          else
            *(_QWORD *)(a1 + 32) = a4;
          *(_QWORD *)(a1 + 40) = a4;
        }
      }
    }
    else if ( a3 != nullptr && a3 != *(_QWORD **)(a1 + 32) && a3[3] == a1 )
    {
      a4[1] = a3;
      a4[2] = a3[2];
      v10 = a3[2];
      if ( v10 != 0 )
        *(_QWORD *)(v10 + 8) = a4;
      else
        *(_QWORD *)(a1 + 32) = a4;
      a3[2] = a4;
    }
    else
    {
      a4[1] = *(_QWORD *)(a1 + 32);
      v11 = *(_QWORD *)(a1 + 32);
      if ( v11 != 0 )
        *(_QWORD *)(v11 + 16) = a4;
      else
        *(_QWORD *)(a1 + 40) = a4;
      *(_QWORD *)(a1 + 32) = a4;
    }
  }
}
