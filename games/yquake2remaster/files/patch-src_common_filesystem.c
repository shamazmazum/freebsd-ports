--- src/common/filesystem.c.orig	2026-11-12 22:06:44 UTC
+++ src/common/filesystem.c
@@ -2742,7 +2742,7 @@ FS_AddKPFpack(void)
 	fsSearchPath_t *search;
 
 	/* remaster additional files */
-	pack = FS_LoadPK3("Q2Game.kpf");
+	pack = FS_LoadPK3("%%LOCALBASE%%/share/quake2/Q2Game.kpf");
 	if (pack)
 	{
 		pack->isProtectedPak = true;
@@ -3199,7 +3199,8 @@ FS_BuildRawPath(void)
 	// binary compiled with SYSTEMWIDE (installed from
 	// packages), but no systemwide game data.
 #ifdef SYSTEMWIDE
-	FS_AddDirToRawPath(SYSTEMDIR, false, false);
+	FS_AddDirToRawPath(SYSTEMLIBDIR, false, false);
+	FS_AddDirToRawPath(SYSTEMDATADIR, false, false);
 #endif
 
 	// The CD must be the last directory of the path,
