/*
 * Library verbose functions test program
 *
 * Copyright (C) 2008-2026, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <file_stream.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "cnotify_test_libcnotify.h"
#include "cnotify_test_macros.h"
#include "cnotify_test_unused.h"

/* Tests the libcnotify_verbose_set function
 * Returns 1 if successful or 0 if not
 */
int cnotify_test_verbose_set(
     void )
{
	/* Test regular cases
	 */
	CNOTIFY_TEST_ASSERT_EQUAL_INT(
	 "libcnotify_verbose",
	 libcnotify_verbose,
	 0 );

	libcnotify_verbose_set(
	 1 );

	CNOTIFY_TEST_ASSERT_EQUAL_INT(
	 "libcnotify_verbose",
	 libcnotify_verbose,
	 1 );

	libcnotify_verbose_set(
	 0 );

	CNOTIFY_TEST_ASSERT_EQUAL_INT(
	 "libcnotify_verbose",
	 libcnotify_verbose,
	 0 );

	libcnotify_verbose_set(
	 -1 );

	CNOTIFY_TEST_ASSERT_EQUAL_INT(
	 "libcnotify_verbose",
	 libcnotify_verbose,
	 -1 );

	/* Clean up
	 */
	libcnotify_verbose_set(
	 0 );

	CNOTIFY_TEST_ASSERT_EQUAL_INT(
	 "libcnotify_verbose",
	 libcnotify_verbose,
	 0 );

	return( 1 );

on_error:
	libcnotify_verbose_set(
	 0 );

	return( 0 );
}

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc CNOTIFY_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] CNOTIFY_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc CNOTIFY_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] CNOTIFY_TEST_ATTRIBUTE_UNUSED )
#endif
{
	CNOTIFY_TEST_UNREFERENCED_PARAMETER( argc )
	CNOTIFY_TEST_UNREFERENCED_PARAMETER( argv )

	CNOTIFY_TEST_RUN(
	 "libcnotify_verbose_set",
	 cnotify_test_verbose_set );

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}
