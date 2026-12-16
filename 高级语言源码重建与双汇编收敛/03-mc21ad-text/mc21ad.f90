! mate(c) gives a row for column c. rank counts real edges only.
! n >= 0, nz >= 0. All arrays disjoint, indices one-based, sums representable.
! work(:,1:4) maps to parent, cheap, seen and left in that order.
! Square sparse pattern. col(first(r):first(r)+degree(r)-1) lists row r.
subroutine mc21ad(n,col,nz,first,degree,mate,rank,work) bind(C,name="MC21AD")
  use iso_c_binding, only: c_int64_t,c_int,c_ptr,c_size_t
  implicit none
  integer(c_int64_t), intent(in) :: n,nz,col(*),first(*),degree(*)
  integer(c_int64_t), intent(out) :: mate(*),rank
  integer(c_int64_t), intent(inout) :: work(*)
  integer(c_int64_t) :: root,row,i,j,depth,back,in1,ii,in2,holes,matches
  ! A has two shared 64-bit cursors. Serialize calls to both entries.
  interface
    function clear_bytes(buf,value,count) bind(C,name="_intel_fast_memset") result(p)
      use iso_c_binding, only: c_int64_t,c_ptr,c_int,c_size_t
      integer(c_int64_t) :: buf(*)
      integer(c_int), value :: value
      integer(c_size_t), value :: count
      type(c_ptr) :: p
    end function
  end interface
  type(c_ptr) :: ignored
  common /cursors/ in2,ii
  save /cursors/

  do i=1,n
    work(n+i)=degree(i)-1
    work(2*n+i)=0
    mate(i)=0
  end do
  matches=0
  roots: do root=1,n
    work(root)=-1
    row=root
    ! Each descent visits a different matched column of a previous row.
    ! At most root-1 descents, then a free column or failure at the root.
    search: do depth=1,root
      ! First try a free column, resuming the cheap scan across searches.
      if (work(n+row)>=0) then
        in2=first(row)+degree(row)-1
        in1=in2-work(n+row)
        do ii=in1,in2
          i=col(ii)
          if (mate(i)==0) exit search
        end do
        work(n+row)=-1
      end if
      work(3*n+row)=degree(row)-1
      ! Follow a matched edge. Back up when no unvisited column remains.
      climb: do back=1,root
        if (work(3*n+row)>=0) then
          in2=first(row)+degree(row)-1
          in1=in2-work(3*n+row)
          do ii=in1,in2
            i=col(ii)
            if (work(2*n+i)==root) cycle
            work(2*n+i)=root
            work(3*n+row)=in2-ii-1
            work(mate(i))=row
            row=mate(i)
            cycle search
          end do
        end if
        row=work(row)
        if (row==-1) cycle roots
      end do climb
    end do search

    ! Reverse the alternating path.
    mate(i)=row
    work(n+row)=in2-ii-1
    matches=matches+1
    do
      row=work(row)
      if (row==-1) cycle roots
      ! left stores the remaining length minus one, after the chosen edge.
      ii=degree(row)-work(3*n+row)-2+first(row)
      mate(col(ii))=row
    end do
  end do roots
  rank=matches
  if (rank==n) return
  ! Pair empty columns with unmatched rows in ascending order.
  if (n>12) then
    ignored=clear_bytes(work(n+1),0_c_int,8_c_size_t*n)
  else
    do i=1,n
      work(n+i)=0
    end do
  end if
  holes=0
  do i=1,n-1,2
    j=mate(i)
    if (j/=0) then
      work(n+j)=i
    else
      holes=holes+1
      work(3*n+holes)=i
    end if
    j=mate(i+1)
    if (j/=0) then
      work(n+j)=i+1
    else
      holes=holes+1
      work(3*n+holes)=i+1
    end if
  end do
  if (mod(n,2_c_int64_t)/=0) then
    j=mate(n)
    if (j/=0) then
      work(n+j)=n
    else
      holes=holes+1
      work(3*n+holes)=n
    end if
  end if
  holes=0
  do i=1,n
    if (work(n+i)/=0) cycle
    holes=holes+1
    mate(work(3*n+holes))=i
  end do
end subroutine

subroutine mc21bd(n,col,nz,first,degree,mate,rank,parent,cheap,seen,left) bind(C,name="MC21BD")
  use iso_c_binding, only: c_int64_t,c_int,c_ptr,c_size_t
  implicit none
  integer(c_int64_t), intent(in) :: n,nz,col(*),first(*),degree(*)
  integer(c_int64_t), intent(out) :: mate(*),rank
  integer(c_int64_t), intent(inout) :: parent(*),cheap(*),seen(*),left(*)
  integer(c_int64_t) :: root,row,i,j,depth,back,in1,ii,in2,holes,matches
  ! A has two shared 64-bit cursors. Serialize calls to both entries.
  interface
    function clear_bytes(buf,value,count) bind(C,name="_intel_fast_memset") result(p)
      use iso_c_binding, only: c_int64_t,c_ptr,c_int,c_size_t
      integer(c_int64_t) :: buf(*)
      integer(c_int), value :: value
      integer(c_size_t), value :: count
      type(c_ptr) :: p
    end function
  end interface
  type(c_ptr) :: ignored
  common /cursors/ in2,ii
  save /cursors/

  do i=1,n
    cheap(i)=degree(i)-1
    seen(i)=0
    mate(i)=0
  end do
  matches=0
  roots: do root=1,n
    parent(root)=-1
    row=root
    ! Each descent visits a different matched column of a previous row.
    ! At most root-1 descents, then a free column or failure at the root.
    search: do depth=1,root
      ! First try a free column, resuming the cheap scan across searches.
      if (cheap(row)>=0) then
        in2=first(row)+degree(row)-1
        in1=in2-cheap(row)
        do ii=in1,in2
          i=col(ii)
          if (mate(i)==0) exit search
        end do
        cheap(row)=-1
      end if
      left(row)=degree(row)-1
      ! Follow a matched edge. Back up when no unvisited column remains.
      climb: do back=1,root
        if (left(row)>=0) then
          in2=first(row)+degree(row)-1
          in1=in2-left(row)
          do ii=in1,in2
            i=col(ii)
            if (seen(i)==root) cycle
            seen(i)=root
            left(row)=in2-ii-1
            parent(mate(i))=row
            row=mate(i)
            cycle search
          end do
        end if
        row=parent(row)
        if (row==-1) cycle roots
      end do climb
    end do search

    ! Reverse the alternating path.
    mate(i)=row
    cheap(row)=in2-ii-1
    matches=matches+1
    do
      row=parent(row)
      if (row==-1) cycle roots
      ! left stores the remaining length minus one, after the chosen edge.
      ii=degree(row)-left(row)-2+first(row)
      mate(col(ii))=row
    end do
  end do roots
  rank=matches
  if (rank==n) return
  ! Pair empty columns with unmatched rows in ascending order.
  if (n>12) then
    ignored=clear_bytes(cheap,0_c_int,8_c_size_t*n)
  else
    do i=1,n
      cheap(i)=0
    end do
  end if
  holes=0
  do i=1,n-1,2
    j=mate(i)
    if (j/=0) then
      cheap(j)=i
    else
      holes=holes+1
      left(holes)=i
    end if
    j=mate(i+1)
    if (j/=0) then
      cheap(j)=i+1
    else
      holes=holes+1
      left(holes)=i+1
    end if
  end do
  if (mod(n,2_c_int64_t)/=0) then
    j=mate(n)
    if (j/=0) then
      cheap(j)=n
    else
      holes=holes+1
      left(holes)=n
    end if
  end if
  holes=0
  do i=1,n
    if (cheap(i)/=0) cycle
    holes=holes+1
    mate(left(holes))=i
  end do
end subroutine
