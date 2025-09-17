#pragma once
#include <afxwin.h>
class OGLScreen : public CStatic
{

public:
	virtual BOOL Create(LPCTSTR lpszText, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID = 0xffff);
};

