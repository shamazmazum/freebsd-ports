PORTNAME=	yquake2remaster
DISTVERSION=	8.71RR16-161
DISTVERSIONSUFFIX=	-g87bb2ef2
CATEGORIES=	games

MAINTAINER=	shamaz.mazum@gmail.com
COMMENT=	Yamagi Quake II suitable to play with remastered assets
WWW=		https://www.yamagi.org/quake2 \
		https://github.com/yquake2/yquake2remaster

LICENSE=	GPLv2
LICENSE_FILE=	${WRKSRC}/LICENSE

BUILD_DEPENDS=	${LOCALBASE}/include/vulkan/vulkan.h:graphics/vulkan-headers
LIB_DEPENDS=	libvulkan.so:graphics/vulkan-loader \
		libcurl.so:ftp/curl \
		libavcodec.so:multimedia/ffmpeg

USES=		gl gmake openal pkgconfig sdl tar:xz
USE_GL=		gl
USE_SDL=	sdl3
MAKE_ARGS=	VERBOSE=1 WITH_SYSTEMWIDE=yes \
		WITH_SYSTEMDATADIR="${LOCALBASE}/share/quake2" \
		WITH_SYSTEMLIBDIR="${PREFIX}/lib/${PORTNAME}"

USE_GITHUB=	yes
GH_ACCOUNT=	yquake2
GH_TUPLE=	yquake2:xatrix:7b328f2:xatrix/missionpacks/xatrix \
		yquake2:rogue:0d252c9:rogue/missionpacks/rogue \
		yquake2:ctf:8927dcb:ctf/missionpacks/ctf

SUB_FILES=      pkg-message

OPTIONS_DEFINE=	DOCS

post-patch:
	${REINPLACE_CMD} -e 's|%%LOCALBASE%%|${LOCALBASE}|' \
		${WRKSRC}/src/common/filesystem.c

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/release/q2ded \
		${STAGEDIR}${PREFIX}/bin/${PORTNAME}-ded
	${INSTALL_PROGRAM} ${WRKSRC}/release/quake2 \
		${STAGEDIR}${PREFIX}/bin/${PORTNAME}
	@${MKDIR} ${STAGEDIR}${PREFIX}/lib/${PORTNAME}/baseq2
	@${MKDIR} ${STAGEDIR}${PREFIX}/lib/${PORTNAME}/ctf
	@${MKDIR} ${STAGEDIR}${PREFIX}/lib/${PORTNAME}/rogue
	@${MKDIR} ${STAGEDIR}${PREFIX}/lib/${PORTNAME}/xatrix
	${INSTALL_LIB} ${WRKSRC}/release/baseq2/game.so \
		${STAGEDIR}${PREFIX}/lib/${PORTNAME}/baseq2
	${INSTALL_LIB} ${WRKSRC}/release/ctf/game.so \
		${STAGEDIR}${PREFIX}/lib/${PORTNAME}/ctf
	${INSTALL_LIB} ${WRKSRC}/release/xatrix/game.so \
		${STAGEDIR}${PREFIX}/lib/${PORTNAME}/xatrix
	${INSTALL_LIB} ${WRKSRC}/release/rogue/game.so \
		${STAGEDIR}${PREFIX}/lib/${PORTNAME}/rogue
	${INSTALL_LIB} ${WRKSRC}/release/ref_*.so \
		${STAGEDIR}${PREFIX}/lib/${PORTNAME}

post-install-DOCS-on:
	@${MKDIR} ${STAGEDIR}${DOCSDIR}
	${INSTALL_DATA} ${WRKSRC}/CHANGELOG ${WRKSRC}/doc/*.md \
		${STAGEDIR}${DOCSDIR}

.include <bsd.port.mk>
