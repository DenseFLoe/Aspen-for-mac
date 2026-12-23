int __thiscall sub_1020CFF0(std::filebuf *this, int a2, fpos_t Position, int Origin, int a5)
{
  __int64 v6; // kr00_8
  int v7; // esi
  fpos_t v9; // kr08_8

  if ( **((std::filebuf ***)this + 7) == (std::filebuf *)((char *)this + 60)
    && Origin == 1
    && *((_DWORD *)this + 14) == 0 )
  {
    v6 = Position - 1;
  }
  else
  {
    v6 = Position;
  }
  if ( *((_DWORD *)this + 19) == 0
    || !sub_1020C810(this)
    || (v6 != 0 || Origin != 1) && _fseeki64(*((FILE **)this + 19), v6, Origin) != 0
    || fgetpos(*((FILE **)this + 19), &Position) != 0 )
  {
    *(_DWORD *)a2 = -1;
    *(_DWORD *)(a2 + 4) = -1;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    return a2;
  }
  else
  {
    std::filebuf::_Reset_back(this);
    v7 = *((_DWORD *)this + 16);
    v9 = Position;
    *(_DWORD *)(a2 + 20) = *((_DWORD *)this + 17);
    *(_DWORD *)(a2 + 16) = v7;
    *(_QWORD *)a2 = v9;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = 0;
    return a2;
  }
}
