#include "pch.h"
#include "MyPaint.h"
#include "MyPaintDlg.h"
#include "resource.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#endif

BEGIN_MESSAGE_MAP(CMyPaintDlg, CDialog)
    ON_BN_CLICKED(IDC_MFCBUTTON1, &CMyPaintDlg::OnBnClickedMfcbutton1)
    ON_BN_CLICKED(IDC_MFCBUTTON2, &CMyPaintDlg::OnBnClickedMfcbutton2)
    ON_BN_CLICKED(IDC_MFCBUTTON3, &CMyPaintDlg::OnBnClickedMfcbutton3)
    ON_BN_CLICKED(IDC_MFCBUTTON4, &CMyPaintDlg::OnBnClickedMfcbutton4)
    ON_EN_CHANGE(IDC_EDIT1, &CMyPaintDlg::OnEnChangeEdit1)
    ON_WM_ERASEBKGND()
    ON_WM_LBUTTONDOWN()
    ON_BN_CLICKED(IDCANCEL, &CMyPaintDlg::OnBnClickedCancel)
    ON_BN_CLICKED(IDOK, &CMyPaintDlg::OnBnClickedOk)
END_MESSAGE_MAP()

CMyPaintDlg::CMyPaintDlg(CWnd* pParent) : CDialog(IDD_MYPAINT_DIALOG, pParent)
{
    m_hIcon = AfxGetApp()->LoadStandardIcon(IDI_APPLICATION);
}

void CMyPaintDlg::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
}

BOOL CMyPaintDlg::OnInitDialog()
{
    CDialog::OnInitDialog();

    SetIcon(m_hIcon, TRUE);
    SetIcon(m_hIcon, FALSE);

    return TRUE;
}

//Rectangle Random drawing 
void CMyPaintDlg::OnBnClickedMfcbutton1()
{
    //Pixel 5 Red Pen
     CWindowDC dc(this);
     CPen pen;
     pen.CreatePen(PS_SOLID, 5, RGB(0, 0, 0)); 
     CPen* pOldPen = dc.SelectObject(&pen);
     dc.Rectangle(rand() % 300 + 100, rand() % 300 + 200, 
         rand() % 300 + 200, rand() % 300 + 200); 
     dc.SelectObject(pOldPen); // Restore pen

}

//Ellipse Random drawing 
void CMyPaintDlg::OnBnClickedMfcbutton2()
{
    //color
    CWindowDC dc(this);
    CBrush brush(RGB(255, 0, 0));
    dc.SelectObject(&brush);
    //Circle
    dc.Ellipse(rand() % 300 + 900, rand()% 300 + 200, 
        rand() % 300 + 600, rand() % 300 + 200); 
	
}

// romhbus drawing 
void CMyPaintDlg::OnBnClickedMfcbutton3()
{
    CWindowDC dc(this);
    CRect rect;
    GetClientRect(&rect);
   
	// Draw a horizontal line 
    dc.MoveTo(200,rect.bottom /2);
    dc.LineTo(rect.right -200, rect.bottom / 2);
	dc.MoveTo(rect.right / 2, 200);
    dc.LineTo(rect.right / 2, rect.bottom -200);
	// Draw a diamond shape 
    POINT points[] = { {rect.right / 2 , 200}, {rect.right -200, rect.bottom / 2},
        {rect.right / 2, rect.bottom -200}, {200, rect.bottom / 2},{rect.right/2 ,200} };
	// Draw the diamond 
    dc.Polyline(points, 5);
}

//CLK 
void CMyPaintDlg::OnBnClickedMfcbutton4()
{
    CClientDC dc(this);
    CRect rect;
    CPen pen;

    //Circle
    pen.CreatePen(PS_SOLID, 5, RGB(0, 0, 0));
    CPen* pOldPen = dc.SelectObject(&pen);
    dc.Ellipse(10, 10, 150, 150);
    //Line1
    pen.DeleteObject();
    pen.CreatePen(PS_SOLID, 5, RGB(0, 0, 0));
    CPen* oldPen = dc.SelectObject(&pen);
    dc.MoveTo(50, 50);
    dc.LineTo(80, 80);
    dc.SelectObject(oldPen);
    //Line2
    pen.DeleteObject(); // 새 펜
    pen.CreatePen(PS_SOLID, 10, RGB(0, 0, 0));
    oldPen = dc.SelectObject(&pen);
    dc.MoveTo(80, 80);
    dc.LineTo(80, 120);
    dc.SelectObject(oldPen);
}

// unfinished making Bottom bar
static UINT indicators[] =
{
    ID_SEPARATOR,           
    ID_INDICATOR_CAPS,
    ID_INDICATOR_NUM,
    ID_INDICATOR_SCRL,
    ID_INDICATOR_OVR,
    ID_INDICATOR_SCRL,
};
//BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
//    ON_WM_ERASEBKGND()
//END_MESSAGE_MAP()

//Background
BOOL CMainFrame::OnEraseBkgnd(CDC* pDC)
{
    CRect rect;
    GetClientRect(&rect);
    CBrush myBrush(RGB(255, 255, 255)); //Color

    CBrush* pOld = pDC->SelectObject(&myBrush);
    BOOL bRes = pDC->PatBlt(0, 0, rect.Width(), rect.Height(), PATCOPY);
    pDC->SelectObject(pOld); // restore old brush
    return bRes; // CDialog::OnEraseBkgnd(pDC);
        
    //return CFrameWnd::OnEraseBkgnd(pDC);
}

BOOL CMyPaintDlg::OnEraseBkgnd(CDC* pDC)
{
    CRect rect;
    GetClientRect(&rect);
    CBrush myBrush(RGB(255, 255, 255)); // dialog background color.

    CBrush* pOld = pDC->SelectObject(&myBrush);
    BOOL bRes = pDC->PatBlt(0, 0, rect.Width(), rect.Height(), PATCOPY);
    pDC->SelectObject(pOld); // restore old brush
    return bRes; // CDialog::OnEraseBkgnd(pDC);

}

//Text Edit
void CMyPaintDlg::OnEnChangeEdit1()
{  

}

//(자동 생성) 태극기 이모티콘
void CMyPaintDlg::OnLButtonDown(UINT nFlags, CPoint point)
{
    CWindowDC dc(this);
    CRect rect;
    CPen pen;
    GetClientRect(&rect);
    pen.CreatePen(PS_SOLID, 5, RGB(0, 0, 0));
    CPen* pOldPen = dc.SelectObject(&pen);

    dc.Ellipse(1000, 690, 1100, 770); //선을 그리다.

    
    dc.MoveTo(910, 720);
    dc.LineTo(940, 680);
    dc.MoveTo(940, 720);
    dc.LineTo(970, 680);
    dc.MoveTo(970, 720);
    dc.LineTo(1000, 680);
    
    dc.MoveTo(1140, 720);
    dc.LineTo(1110, 680);
    dc.MoveTo(1170, 720);
    dc.LineTo(1140, 680);
    dc.MoveTo(1200, 720);
    dc.LineTo(1170, 680);

    dc.MoveTo(1140, 750);
    dc.LineTo(1110, 790);
    dc.MoveTo(1170, 750);
    dc.LineTo(1140, 790);
    dc.MoveTo(1200, 750);
    dc.LineTo(1170, 790);
    
    dc.MoveTo(910, 750);
    dc.LineTo(940, 790);
    dc.MoveTo(940, 750);
    dc.LineTo(970, 790);
    dc.MoveTo(970, 750);
    dc.LineTo(1000, 790);
    
}

void CMyPaintDlg::OnBnClickedCancel()
{
    // TODO: 여기에 컨트롤 알림 처리기 코드를 추가합니다.
    CDialog::OnCancel();
}

void CMyPaintDlg::OnBnClickedOk()
{
    // TODO: 여기에 컨트롤 알림 처리기 코드를 추가합니다.
    CDialog::OnOK();
}
