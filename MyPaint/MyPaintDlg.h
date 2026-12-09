#pragma once

class CMyPaintDlg : public CDialog
{
public:
    explicit CMyPaintDlg(CWnd* pParent = nullptr);

#ifdef AFX_DESIGN_TIME
    enum { IDD = IDD_MYPAINT_DIALOG };
#endif

protected:
    void DoDataExchange(CDataExchange* pDX) override;

    BOOL OnInitDialog() override;

    DECLARE_MESSAGE_MAP()

private:
    HICON m_hIcon = nullptr;
public:
    afx_msg void OnBnClickedMfcbutton1();
    afx_msg void OnBnClickedMfcbutton2();
    afx_msg void OnBnClickedMfcbutton3();
    afx_msg BOOL OnEraseBkgnd(CDC* pDC);
    afx_msg void OnEnChangeEdit1();
    afx_msg void OnBnClickedMfcbutton4();
    afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
    afx_msg void OnBnClickedCancel();
    afx_msg void OnBnClickedOk();
};

class CMainFrame : public CFrameWnd
{
public:
	CStatusBar m_wndStatusBar;
    DECLARE_MESSAGE_MAP()
    afx_msg BOOL OnEraseBkgnd(CDC* pDC);
};