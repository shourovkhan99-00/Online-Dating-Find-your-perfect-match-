Dating Platform(Find your perfect match)


Introduction:

The  name  of  our  project  is  online  dating where  one  boy  and
one  girl  can  find  their  perfect  match  and  can  also  calculate  their
love  by  giving  their  First  name ,  Last  name , Age , Height  , Likes  ,
Occupation  and  their  desired  height.  We  can  also  search  one
person  among  them  and  delete  that  person  information  and  add  a
new  person.

Methodology:

In  our  project  we  used  structure  function  , array , String , Files ,
Functions  , loops  and  conditional  statements .  In  addition  we  used
a  user  login  system.
Let’s  discuss  the  coding  method  of  this  project  in  given  below :

1. First  we  use  two  header  file . One  is  #include<stdio.h> and
another  is  #include<string.h>  .  For  now  we  only  take  3
boys  and  3  girls  information .  That’s  why  new  also  use
#define  MAX_SIZE 3.

2.Then  we  use  two  structure  function  one  is  for  boy  and
another  one  for  girl   and  we  named  them  “struct  man”  and
“struct  women”  and  in  those  structure  function  we  declared
their  first_name , last_name , age, height , likes , occupation ,
desired height  by  using  int , char  and  float  variables.

3.Then  we  create  two  separate  function  one  is  for  boy
which  name  is  “void  read_input”  where  we  call  the
structure  function  which  we  made  for  man  and  create  a
array  for  boy[]. Then  we  use  for loop  for  take  input  of  3
boys.  Like  boys  we  create  another  function  for  girls  and
by  using  array,  string  and  loops  we  take  input  for  3  girls.

4.Then  we  create  two  function   for  print the  output  of  3
boys  and  girls  which  are “void  print_output”  and  another
one  is  “void  girls_output”.

5.Then  we  create  two  function  named “void
search_delete_boy”  and  “void  search_delete_girl”  where  we
use  loops  for  3  boys  and  3  girls  in  their  separate  function
and  use  library  function  of  string  “strcmp” for  comparing
their  first_name   and  user  given  input  for  search  and  delete
that  person.  When  user  search  a  name  the  information  of
that  person  will  be  showed  and   delete  the  person .  For  all
of  this   we  use  conditional  function “if else”.

6.We  also  create  two  function  separately  named  “void
add_new_boy”  for  boy  and  “void  add_new_girl”  for  girl.
In   those  function   user  can  take  input  for  new  boy  or  girl.

7.Then  we  create  a  function  named  “int lovecalculator”
where  we  can  calculate  love  percentage  for  each  couple  by
finding  their  age  difference  and  height  difference.  In  this
function  we  declared  a  integer  variable  named “int  love”.

8.Then  we  start  the  main  function. In main function  two
Char variables names “char  username[100]”  and  char  pass[50]
And  take input  using  for  logging  system using  string.

9.Then  we  create  a  FILE  named  “*file” and  open the  file  and
Save  the  file in  desktop by  “details.txt” .  In  that  file  we  write
the  input  for  3  boys  and  3  girls.  Then  we  close  the  file  using
“fclose(file)” . And  in  that  whole  process  we  use  conditional
Statement “if else” , for  loops  and  string. We  also  called  the
Function  names  “read_input”, “girls_input” , “print_output” ,
“girls_output”  and  using  those  function  user  can  take  input  and
Print  the  output  for  each.

10.Then  user  can  find  perfect  match  for each  by  using  for  l
Loop, and  conditional  statement  “if else”  .  In  if  else  condition
We  compare  one  boy’s  desired_height  with  another  girl  height.
If  their  desired_height  and  height  are  matched  then  they  are
Perfect  for  each  other  otherwise  user  won’t  find   their  perfect
match. Then  we  calculate  the  love  for  each  couple  by  calling
“calculatelove”  function.

11. Then  we  take  a  variable  named “int choice” where  user  can
make  a  choise.  Then  we  use  switch  statement  for  each
choice.  If  user  choice  case  1  then  we  call  the  “search_delete
_boy”  function  and  user  can  search  a  boy’s  name  and  delete
that  boy’s  information  and  also  call  the  “add_new_boy”
to  add  a  new  boy  information. But  if  user  choice  case  2
then  we  call  the “ search_delete_girl”  function  so  that  user
can  search  a  girl  and  delete  the  girl  and  also  called  “add_new
_girl”  function  to  add  a  new  boy  information.

Conclusion:

So,  by  using  structure  functions ,  loops ,  conditional  statement ,
files, functions ,  arrays , strings  we  can  easily  find  a  perfect match
for  a girl and  a boy.
