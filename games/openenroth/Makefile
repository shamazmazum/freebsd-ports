PORTNAME=	${GH_PROJECT:[1]:tl}
PORTVERSION=	g20261217
CATEGORIES=	games

MAINTAINER=	shamaz.mazum@gmail.com
COMMENT=	Open reimplementation of Might and Magic VI-VIII game engine
WWW=		https://github.com/OpenEnroth/OpenEnroth

LICENSE=	LGPL3

LIB_DEPENDS=	libavcodec.so:multimedia/ffmpeg \
		libfmt.so:devel/libfmt \
		libspdlog.so:devel/spdlog \
		libpng16.so:graphics/png
BUILD_DEPENDS=	nlohmann-json>0:devel/nlohmann-json \
		glm>0:math/glm \
		fast_float>0:math/fast_float \
		cli11>0:devel/cli11 \
		magic_enum>0:devel/magic_enum \
		${LOCALBASE}/include/subprocess.h:devel/subprocess.h

USES=		cmake gl openal sdl pkgconfig:build dos2unix
USE_GL=		gl
USE_SDL=	sdl3
SUB_FILES=	pkg-message

DOS2UNIX_WRKSRC=	${WRKSRC}/_deps/ztd.idk-src

CMAKE_OFF=	OE_USE_PREBUILT_DEPENDENCIES \
		OE_BUILD_TESTS
CMAKE_ARGS=	-DFETCHCONTENT_SOURCE_DIR_ZTD.CMAKE="${WRKSRC}/_deps/ztd.cmake-src" \
		-DFETCHCONTENT_SOURCE_DIR_ZTD.IDK="${WRKSRC}/_deps/ztd.idk-src" \
		-DFETCHCONTENT_SOURCE_DIR_ZTD.INLINE_CONTAINERS="${WRKSRC}/_deps/ztd.inline_containers-src" \
		-DFETCHCONTENT_SOURCE_DIR_ZTD.ENCODING_TABLES="${WRKSRC}/_deps/ztd.encoding_tables-src" \
		-DFETCHCONTENT_SOURCE_DIR_ZTD.CUNEICODE="${WRKSRC}/_deps/ztd.cuneicode-src" \
		-DFETCHCONTENT_SOURCE_DIR_ZTD.PLATFORM="${WRKSRC}/_deps/ztd.platform-src"

USE_GITHUB=	yes
GH_ACCOUNT=	OpenEnroth vector-of-bool:cmrc Rookfighter:ini \
		mandreyel:mio gharveymn:sv ocornut:imgui TartanLlama:gen \
		ThePhD:sol LuaJIT:lua zhaozg:luacmake boostorg:lambda \
		bnoazx005:tcpp captainurist:ztd \
		soasis:ztdcmake soasis:ztdidk soasis:ztdic soasis:ztdet \
		soasis:ztdcuneicode soasis:ztdplatform
GH_PROJECT=	OpenEnroth cmrc:cmrc inifile-cpp:ini \
		mio:mio small_vector:sv imgui:imgui generator:gen \
		sol2:sol LuaJIT:lua luajit-cmake:luacmake lambda2:lambda \
		tcpp:tcpp ztd_text:ztd \
		cmake:ztdcmake idk:ztdidk inline_containers:ztdic encoding_tables:ztdet \
		cuneicode:ztdcuneicode platform:ztdplatform
GH_TAGNAME=	7957450 952ffdd:cmrc 7bb1ec3:ini \
		8b6b7d8:mio e8e63fe:sv b48d1af:imgui 2a91250:gen 336f76c:sol \
		97813fb:lua 3bc9035:luacmake dddfec6:lambda 8041d01:tcpp \
		0ec37af:ztd \
		382e34f:ztdcmake a8f2f9d:ztdidk 80c5acb:ztdic c0c5de5:ztdet \
		8ed6b88:ztdcuneicode d03b150:ztdplatform
GH_SUBDIR=	thirdparty/cmrc:cmrc \
		thirdparty/inifile_cpp:ini thirdparty/mio:mio \
		thirdparty/small_vector:sv thirdparty/imgui/imgui:imgui \
		thirdparty/generator:gen thirdparty/sol2:sol thirdparty/luajit:lua \
		thirdparty/luajit-cmake:luacmake thirdparty/lambda2:lambda \
		thirdparty/tcpp:tcpp thirdparty/ztd_text:ztd \
		_deps/ztd.cmake-src:ztdcmake _deps/ztd.idk-src:ztdidk \
		_deps/ztd.inline_containers-src:ztdic _deps/ztd.encoding_tables-src:ztdet \
		_deps/ztd.cuneicode-src:ztdcuneicode _deps/ztd.platform-src:ztdplatform

PLIST_FILES=	bin/OpenEnroth

post-patch:
	@${REINPLACE_CMD} -e \
	    '/PROJECT_VERSION/s,unknown,git-${GH_TAGNAME:[1]},' \
		${WRKSRC}/CMakeModules/Git.cmake

do-install:
	${INSTALL_PROGRAM} ${INSTALL_WRKSRC}/src/Bin/OpenEnroth/OpenEnroth \
		${STAGEDIR}${PREFIX}/bin

.include <bsd.port.mk>
