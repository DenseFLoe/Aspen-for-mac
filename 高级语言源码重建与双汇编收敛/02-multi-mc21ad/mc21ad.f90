! mate(c) gives a row for column c. rank counts real edges only.
! n >= 0, nz >= 0. All arrays disjoint, indices one-based, sums representable.
! work(:,1:4) maps to parent, cheap, seen and left in that order.
! Square sparse pattern. col(first(r):first(r)+degree(r)-1) lists row r.
subroutine mc21ad(n,col,nz,first,degree,mate,rank,work)
  implicit none
  integer(8), intent(in) :: n,nz,col(nz),first(n),degree(n)
  integer(8), intent(out) :: mate(n),rank
  integer(8), intent(inout) :: work(n,4)
  call mc21bd(n,col,nz,first,degree,mate,rank,work(:,1),work(:,2),work(:,3),work(:,4))
end subroutine

subroutine mc21bd(n,col,nz,first,degree,mate,rank,parent,cheap,seen,left)
  implicit none
  integer(8), intent(in) :: n,nz,col(nz),first(n),degree(n)
  integer(8), intent(out) :: mate(n),rank
  integer(8), intent(inout) :: parent(n),cheap(n),seen(n),left(n)
  integer(8) :: root,row,i,j,k,depth,back,in1,ii,in2,holes
  ! A has two shared 64-bit cursors. Serialize calls to both entries.
  save in2,ii

  do i=1,n
    cheap(i)=degree(i)-1
    seen(i)=0
    mate(i)=0
  end do
  rank=0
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
            j=row
            row=mate(i)
            parent(row)=j
            seen(i)=root
            left(j)=in2-ii-1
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
    rank=rank+1
    do k=1,root
      row=parent(row)
      if (row==-1) cycle roots
      ! left stores the remaining length minus one, after the chosen edge.
      ii=degree(row)-left(row)-2+first(row)
      i=col(ii)
      mate(i)=row
    end do
  end do roots
  if (rank==n) return
  ! Pair empty columns with unmatched rows in ascending order.
  do i=1,n
    cheap(i)=0
  end do
  holes=0
  do i=1,n
    j=mate(i)
    if (j/=0) then
      cheap(j)=i
    else
      holes=holes+1
      left(holes)=i
    end if
  end do
  holes=0
  do i=1,n
    if (cheap(i)/=0) cycle
    holes=holes+1
    mate(left(holes))=i
  end do
end subroutine
