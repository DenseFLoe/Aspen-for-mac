! Windows x64 MA28CD caller. ABI reconstruction, not a standalone solver.
! n > 0. Five contiguous integer columns, with distinct caller arrays.
! COMMON slots model storage. Only fd(3), hd(1) and the gd base are used here.
! Types and extents beyond the observed accesses are working assumptions.
subroutine ma28cd(n,a,icn,licn,iw,rhs,work,mode)
  implicit none
  integer, parameter :: i8=selected_int_kind(18)
  integer(i8) n,licn,icn(*),iw(n,5),mode
  double precision a(*),rhs(*),work(*)
  integer(i8) gd(4)
  double precision fd(12),hd(4)
  common /ma28fd/ fd
  common /ma30hd/ hd
  common /ma28gx/ gd

  interface
    subroutine ma30cd(order,capacity,values,indices,c1,c4,c5,control,c2,c3,b,w,job)
      import :: i8
      integer(i8) order,capacity,indices(*),c1(*),c4(*),c5(*),control(*),c2(*),c3(*),job
      double precision values(*),b(*),w(*)
    end subroutine
  end interface

  call ma30cd(n,licn,a,icn,iw(1,1),iw(1,4),iw(1,5),gd,iw(1,2),iw(1,3),rhs,work,mode)
  fd(3)=hd(1)
end subroutine
