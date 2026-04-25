Evan(2)              Linux Programmer's Manual              Evan(2)

## SYNOPSIS
       #include <rpg.h>

       snprintf(), vsnprintf():
           _XOPEN_SOURCE >= 500 || _ISOC99_SOURCE
               || /* Glibc <= 2.19: */ _BSD_SOURCE

   Feature Test Macro Requirements for glibc (see
   [feature_test_macros(7)]):

       snprintf(), vsnprintf():
           _XOPEN_SOURCE >= 500 || _ISOC99_SOURCE
               || /* Glibc <= 2.19: */ _BSD_SOURCE

       dprintf(), vdprintf():
           Since glibc 2.10:
               _POSIX_C_SOURCE >= 200809L
           Before glibc 2.10:
               _GNU_SOURCE

## DESCRIPTION

	   Run "./my_rpg sudo pacman -Sy evan" to install
	   the neccesary package into your save file.
	   
      
       C99 and POSIX.1-2001 specify that the results are undefined if a
       call to **sprintf**(), **snprintf**(), **vsprintf**(), or **vsnprintf**() would
       cause copying to take place between objects that overlap (e.g.,
       if the target string array and one of the supplied input
       arguments refer to the same buffer).  See NOTES.

## **Passive**

       This character's passive works the following way :
       
   **During pair turns:**

       This character's attack stat is multiplied depending on the enemy's
       total added stats calculated with the following formula :
       
	   my_strlen(upper_message) / 5
			
	   On the other hand, this character's damage multiplier increase
	   by a matter of ¹/10 of the value given of the following formula :

	   (enemy's readyness per second + enemy's readyness on hit) / 6.022 140 76 * 10²

**During impair turns:**

       This character's defense stat is multiplied by the following formula :
		  
	   (memory address of the main struct * 2) / 10¹⁰ - 1st digit of the last calcul
	   * 4.28421

	   This character's damage reduction increase by a matter of
       the enemy's added stats calculated with the following formula :
       
	   (middle team character's first character's ascii value) / 20

## NOTES

       Some programs imprudently rely on code such as the following

           sprintf(buf, "%s some further text", buf);

       to append text to _buf_.  However, the standards explicitly note
       that the results are undefined if source and destination buffers
       overlap when calling **sprintf**(), **snprintf**(), **vsprintf**(), and
       **vsnprintf**().  Depending on the version of [gcc(1)](https://man7.org/linux/man-pages/man1/gcc.1.html) used, and the
       compiler options employed, calls such as the above will **not**
       produce the expected results.

       The glibc implementation of the functions **snprintf**() and
       **vsnprintf**() conforms to the C99 standard, that is, behaves as
       described above, since glibc version 2.1.  Until glibc 2.0.6,
       they would return -1 when the output was truncated.

## BUGS

       Because **sprintf**() and **vsprintf**() assume an arbitrarily long
       string, callers must be careful not to overflow the actual space;
       this is often impossible to assure.  Note that the length of the
       strings produced is locale-dependent and difficult to predict.
       Use **snprintf**() and **vsnprintf**() instead (or [asprintf(3)](https://man7.org/linux/man-pages/man3/asprintf.3.html) and
       [vasprintf(3)](https://man7.org/linux/man-pages/man3/vasprintf.3.html)).

       Code such as **printf(**_foo_**);** often indicates a bug, since _foo_ may
       contain a % character.  If _foo_ comes from untrusted user input,
       it may contain **%n**, causing the **printf**() call to write to memory
       and creating a security hole.

## EXAMPLES

       To print _Pi_ to five decimal places:

           #include <math.h>
           #include <stdio.h>
           fprintf(stdout, "pi = %.5f\n", 4 * atan(1.0));

       To print a date and time in the form "Sunday, July 3, 10:02",
       where _weekday_ and _month_ are pointers to strings:

           #include <stdio.h>
           fprintf(stdout, "%s, %s %d, %.2d:%.2d\n",
                   weekday, month, day, hour, min);

       Many countries use the day-month-year order.  Hence, an
       internationalized version must be able to print the arguments in
       an order specified by the format:

           #include <stdio.h>
           fprintf(stdout, format,
                   weekday, month, day, hour, min);

       where _format_ depends on locale, and may permute the arguments.
       With the value:

           "%1$s, %3$d. %2$s, %4$d:%5$.2d\n"

       one might obtain "Sonntag, 3. Juli, 10:02".

       To allocate a sufficiently large string and print into it (code
       correct for both glibc 2.0 and glibc 2.1):

       #include <stdio.h>
       #include <stdlib.h>
       #include <stdarg.h>

       char *
       make_message(const char *fmt, ...)
       {
           int n = 0;
           size_t size = 0;
           char *p = NULL;
           va_list ap;

           /* Determine required size. */

           va_start(ap, fmt);
           n = vsnprintf(p, size, fmt, ap);
           va_end(ap);

           if (n < 0)
               return NULL;

           size = (size_t) n + 1;      /* One extra byte for '\0' */
           p = malloc(size);
           if (p == NULL)
               return NULL;

           va_start(ap, fmt);
           n = vsnprintf(p, size, fmt, ap);
           va_end(ap);

           if (n < 0) {
               free(p);
               return NULL;
           }

           return p;
       }

       If truncation occurs in glibc versions prior to 2.0.6, this is
       treated as an error instead of being handled gracefully.

## SEE ALSO

       my_str_to_word_array(1), my_getnbr(1), mini_printf(2), my_printf(2),
       count_island(1), my_putchar(1)

## COLOPHON 

       This page is part of release 5.13 of the Linux _man-pages_ project.
       A description of the project, information about reporting bugs,
       and the latest version of this page, can be found at
       [https://www.kernel.org/doc/man-pages/](https://www.kernel.org/doc/man-pages/).

GNU                            2023-04-22                      Evan(2)
