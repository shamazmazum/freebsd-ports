PORTNAME=	subprocess.h
DISTVERSION=	g20261105
CATEGORIES=	devel

MAINTAINER=	yuri@FreeBSD.org
COMMENT=	Single header process launching solution for C and C++
WWW=		https://github.com/sheredom/subprocess.h

LICENSE=	UNLICENSE
LICENSE_FILE=	${WRKSRC}/LICENSE

USE_GITHUB=	yes
GH_ACCOUNT=	sheredom
GH_TAGNAME=	dd21826d00b680e4ca0565f447ae4ef313fc4560

NO_BUILD=	yes
NO_ARCH=	yes

PLIST_FILES=	include/subprocess.h

do-install:
	${INSTALL_DATA} ${WRKSRC}/subprocess.h ${STAGEDIR}${PREFIX}/include

.include <bsd.port.mk>
