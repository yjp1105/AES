
#include "pch.h"
#include "framework.h"
#include "AES_UI.h"
#include "AES_UIDlg.h"
#include "afxdialogex.h"

CAES_UIDlg::CAES_UIDlg(CWnd* pParent /*=nullptr*/)
    : CDialogEx(IDD_AES_UI_DIALOG, pParent)
{
    m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CAES_UIDlg::DoDataExchange(CDataExchange* pDX)
{
    CDialogEx::DoDataExchange(pDX);
    // 这里必须清空，不要绑定任何控件
}

BEGIN_MESSAGE_MAP(CAES_UIDlg, CDialogEx)
    ON_WM_SYSCOMMAND()
    ON_WM_PAINT()
    ON_WM_QUERYDRAGICON()
    // 这里的ID必须和对话框上的按钮ID对应
    ON_BN_CLICKED(IDC_BUTTON1, &CAES_UIDlg::OnBnClickedButton1)
    ON_BN_CLICKED(IDC_BUTTON2, &CAES_UIDlg::OnBnClickedButton2)
    ON_BN_CLICKED(IDC_BUTTON3, &CAES_UIDlg::OnBnClickedButton3)
    ON_BN_CLICKED(IDC_BUTTON4, &CAES_UIDlg::OnBnClickedButton4)
    ON_BN_CLICKED(IDC_BUTTON5, &CAES_UIDlg::OnBnClickedButton5)
END_MESSAGE_MAP()

BOOL CAES_UIDlg::OnInitDialog()
{
    CDialogEx::OnInitDialog();
    return TRUE;
}

void CAES_UIDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
    CDialogEx::OnSysCommand(nID, lParam);
}

void CAES_UIDlg::OnPaint()
{
    if (IsIconic())
        CDialogEx::OnPaint();
    else
        CDialogEx::OnPaint();
}

HCURSOR CAES_UIDlg::OnQueryDragIcon()
{
    return static_cast<HCURSOR>(m_hIcon);
}

// 1. 浏览输入文件
void CAES_UIDlg::OnBnClickedButton1()
{
    CFileDialog dlg(TRUE);
    if (dlg.DoModal() == IDOK)
        SetDlgItemText(IDC_EDIT1, dlg.GetPathName());
}

// 2. 选择输出路径
void CAES_UIDlg::OnBnClickedButton2()
{
    CFileDialog dlg(FALSE);
    if (dlg.DoModal() == IDOK)
        SetDlgItemText(IDC_EDIT2, dlg.GetPathName());
}

// 3. 加密按钮
void CAES_UIDlg::OnBnClickedButton3()
{
    CString key;
    GetDlgItemText(IDC_EDIT3, key);

    if (key.GetLength() != 16)
    {
        MessageBox(L"密钥必须是16位！");
        return;
    }
    MessageBox(L"界面正常，等待A同学算法");
}

// 4. 解密按钮
void CAES_UIDlg::OnBnClickedButton4()
{
    CString key;
    GetDlgItemText(IDC_EDIT3, key);

    if (key.GetLength() != 16)
    {
        MessageBox(L"密钥必须是16位！");
        return;
    }
    MessageBox(L"界面正常，等待A同学算法");
}

// 5. 清空按钮
void CAES_UIDlg::OnBnClickedButton5()
{
    SetDlgItemText(IDC_EDIT1, L"");
    SetDlgItemText(IDC_EDIT2, L"");
    SetDlgItemText(IDC_EDIT3, L"");
}