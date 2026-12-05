AM_CPPFLAGS = \
	-I../include -I$(top_srcdir)/include \
	-I../common -I$(top_srcdir)/common \
	@LIBCERROR_CPPFLAGS@ \
	@LIBCNOTIFY_DLL_IMPORT@

BUILT_SOURCES = package.m4

check_AUTOTESTS = \
	test_library \
	test_manpages

check_PROGRAMS = \
	cnotify_test_print \
	cnotify_test_stream \
	cnotify_test_support \
	cnotify_test_verbose

cnotify_test_print_SOURCES = \
	cnotify_test_libcerror.h \
	cnotify_test_libcnotify.h \
	cnotify_test_macros.h \
	cnotify_test_print.c \
	cnotify_test_unused.h

cnotify_test_print_LDADD = \
	../libcnotify/libcnotify.la \
	@LIBCERROR_LIBADD@

cnotify_test_stream_SOURCES = \
	cnotify_test_libcerror.h \
	cnotify_test_libcnotify.h \
	cnotify_test_macros.h \
	cnotify_test_stream.c \
	cnotify_test_unused.h

cnotify_test_stream_LDADD = \
	../libcnotify/libcnotify.la \
	@LIBCERROR_LIBADD@

cnotify_test_support_SOURCES = \
	cnotify_test_libcerror.h \
	cnotify_test_libcnotify.h \
	cnotify_test_macros.h \
	cnotify_test_support.c \
	cnotify_test_unused.h

cnotify_test_support_LDADD = \
	../libcnotify/libcnotify.la \
	@LIBCERROR_LIBADD@

cnotify_test_verbose_SOURCES = \
	cnotify_test_libcerror.h \
	cnotify_test_libcnotify.h \
	cnotify_test_macros.h \
	cnotify_test_unused.h \
	cnotify_test_verbose.c

cnotify_test_verbose_LDADD = \
	../libcnotify/libcnotify.la \
	@LIBCERROR_LIBADD@

AUTOM4TE = autom4te
AUTOTEST = $(AUTOM4TE) --language=autotest

SUFFIXES = .at

.at:
	$(AM_V_GEN)rm -f $@ $@.tmp; \
	$(AUTOTEST) -I '$(srcdir)' -o $@.tmp $< && \
	mv $@.tmp $@

atconfig: $(top_builddir)/config.status
	cd $(top_builddir) && $(SHELL) ./config.status tests/$@

check-build: $(check_PROGRAMS)

check-local: $(check_AUTOTESTS)
	@fail=0; \
	for test_suite in $(check_AUTOTESTS); do \
		$(AM_TESTS_ENVIRONMENT) $(SHELL) "./$$test_suite" $(TESTSUITEFLAGS) || fail=1; \
		echo ""; \
	done; \
	exit $$fail

clean-local:
	for test_suite in $(check_AUTOTESTS); do \
		test ! -f "$$test_suite" || $(SHELL) "./$$test_suite" --clean; \
	done

package.m4: $(top_srcdir)/configure.ac
	$(AM_V_GEN):; \
	{ \
	  echo 'm4_define([AT_PACKAGE_NAME], [$(PACKAGE_NAME)])' ; \
	  echo 'm4_define([AT_PACKAGE_TARNAME], [$(PACKAGE_TARNAME)])' ; \
	  echo 'm4_define([AT_PACKAGE_VERSION], [$(PACKAGE_VERSION)])' ; \
	  echo 'm4_define([AT_PACKAGE_STRING], [$(PACKAGE_STRING)])' ; \
	  echo 'm4_define([AT_PACKAGE_BUGREPORT], [$(PACKAGE_BUGREPORT)])' ; \
	} > $@

test_library: \
	package.m4 \
	test_library.at \
	test_macros.at

test_manpages: \
	package.m4 \
	test_manpages.at

EXTRA_DIST = \
	package.m4 \
	test_library.at \
	test_macros.at \
	test_manpages.at

CLEANFILES = \
	$(check_AUTOTESTS) \
	*.exe \
	*.tmp

DISTCLEANFILES = \
	*.log \
	atconfig \
	Makefile \
	Makefile.in

