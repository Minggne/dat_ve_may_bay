// CHƯƠNG TRÌNH QUẢN LÍ SÂN BAY

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Ve
{
protected:
    string* hotenkhachhang;
    string* tenmaybay;
	string* giolenmaybay;
	string* noixuatphat;
	string* noiden;     
    int *sove;
    string *loaive;
public:
    Ve()
    {
        hotenkhachhang = new string[100];
        tenmaybay = new string[100];
        giolenmaybay = new string[100];
        noixuatphat = new string[100];
        noiden = new string[100];
        sove = new int[100];
        loaive = new string[100]; 
    };

    ~Ve()
    {
        delete [] hotenkhachhang;
        delete [] tenmaybay;
        delete [] giolenmaybay;
        delete [] noixuatphat;
        delete [] noiden;
        delete [] sove;
        delete [] loaive;
    };

    void NhanThongTinVe()
    {
        int sovecandoc;
        ifstream fileVe("ve_cosan.txt");
        for(int i = 0; i < sovecandoc ; i++)
        {
            fileVe >> *(sove+i) >> *(loaive+i)  >> *(hotenkhachhang+i) >> *(tenmaybay+i) >> *(giolenmaybay+i) >> *(noixuatphat+i) >> *(noiden+i);
        };
        fileVe.close();
    };
};

class MayBay1: public Ve
{
public:
    int sochuyenbay = 16;                                     // Số lượng chuyến bay bằng 16 trong một ngày
    void MayBayVietNamAirLine()
    {
        ifstream VN_AirLine("VN_AirLine.txt");
        for(int i = 0 ; i < sochuyenbay ; i++)
        {
            VN_AirLine >> *(tenmaybay+i) >> *(giolenmaybay+i) >> *(noixuatphat+i) >> *(noiden+i);
        };
        VN_AirLine.close();
    };

    void hamInThongTinChuyenBay()
    {
        for (int i = 0 ; i < sochuyenbay ; i ++)
        {
            cout << *(tenmaybay) << " " << *(giolenmaybay+i) << " " << *(noixuatphat+i) << " " << *(noiden+i) << endl;
        };
    }; 
};

class MayBay2 : public Ve
{
public:
    int sochuyenbay = 16 ;
    void MayBayVietJet()
    {
        ifstream VietJet("VietJet.txt");
        for(int i = 0 ; i < sochuyenbay ; i++)
        {
            VietJet >> *(tenmaybay+i) >> *(giolenmaybay+i) >> *(noixuatphat+i) >> *(noiden+i);
        };
        VietJet.close();
    };

    void hamInThongTinChuyenBay()
    {
        for (int i = 0 ; i < sochuyenbay ; i ++)
        {
            cout << *(tenmaybay) << " " << *(giolenmaybay+i) << " " << *(noixuatphat+i) << " " << *(noiden+i) << endl;
        };
    };
};

class ThongTinKhachHang : public Ve 
{
private:
    string *cccd;
    string *ngaysinh;
    string *sdt;
    string *diachi;
public:
    int soluongkhachhangtoida = 50 ;

    ThongTinKhachHang()
    {
        cccd = new string[100];
        ngaysinh = new string[100];
        sdt = new string[100];
        diachi = new string[100];
    };

    ~ThongTinKhachHang()
    {
        delete [] cccd;
        delete [] ngaysinh;
        delete [] sdt;
        delete [] diachi;
    };
    
    void NhanThongTinKhachHang()
    {
        ifstream fileKhachhang("thongtinkhachhang_cosan.txt");
        for(int i = 0 ; i < soluongkhachhangtoida ; i++)
        {
            fileKhachhang >> *(hotenkhachhang+i) >> *(cccd + i) >> *(ngaysinh + i) >> *(sdt + i) >> *(diachi + i);
        };
        fileKhachhang.close();
    };

    void InThongTinKhachHang()
    {
        int sokhachhangcanin;
        cout << "Nhap so luong khach hang can in:" << endl;
        cin >> sokhachhangcanin;
        for(int i = 0; i <sokhachhangcanin ; i++)
        {
            cout << *(hotenkhachhang+i) << " " << *(cccd + i) << " " << *(ngaysinh + i) << " " << *(sdt + i) << " " << *(diachi + i) << endl;
        };        
    };

    void TimThongTinBangSoVe()
    {
        int sovecantim;
        cin >> sovecantim;
        for (int i = 0 ; i < soluongkhachhangtoida ; i++)
        {
            if(sovecantim == *(sove+i))
            {
                cout << *(hotenkhachhang+i) << " " << *(tenmaybay+i) << " " << *(giolenmaybay+i) << " " << *(noixuatphat+i) << " " << *(noiden+i) << endl;
            } else break;
        };
    };

    void HamDatVe()
    {
        int sovecandat;
        cout << "Nhap so ve can dat!";
        cin >> sovecandat;
    
        int loaive_dat;
        int chonmaybay;
        int chongiolenmaybay;
        int chonnoixuatphat;
        int chonnoiden;

        for (int i = 0 ; i < sovecandat ; i++)
        {

            cout << "Vui long nhap thong tin ca nhan!" << endl;
            cout << "Nhap ho ten:";
            cin >> *(hotenkhachhang+i);
            cout << "Nhap can cuoc cong dan cua ban:";
            cin >> *(cccd+i);
            cout << "Nhap ngay sinh cua ban:" << endl;
            cout << "(dd/mm/yyyy)" << endl;
            cin >> *(ngaysinh+i);
            cout << "Nhap so dien thoai cua ban:" << endl;
            cin >> *(sdt+i);
            cout << "Nhap dia chi:" << endl;
            cin >> *(diachi+i);
            cout << "----------------------" << endl;

// Chọn máy bay
            cout << "Vui long chon loai may bay!" << endl;
            cout << "1. May bay VietNam AirLine" << endl;
            cout << "2. May bay VietJet" << endl;
            cin >> chonmaybay;
            
            if (chonmaybay == 1)
            {
                *(tenmaybay+i) == "VietNam_Airline";
            } else if (chonmaybay == 2)
            {
                *(tenmaybay+i) == "VietJet";
            } else break;

// Chọn loại vé
            cout << "Chon loai ve" << endl;
            cout << "1. Thuong" << endl;
            cout << "2. ThuongGia" << endl;
            cin >> loaive_dat;
            if (loaive_dat == 1)
            {
                *(loaive+i) = "Thuong";
            } else if (loaive_dat == 2) 
            {
                *(loaive + i ) = "ThuongGia";
            } else break;
            
// Chọn giờ đi
            cout << "Vui long chon gio len may bay!" << endl;
            cout << "1. 8h" << endl;
            cout << "2. 12h" << endl;
            cout << "3. 16h" << endl;
            cout << "4. 20h" << endl;
            cin >> chongiolenmaybay;

            if (chongiolenmaybay == 1) 
            {
                *(giolenmaybay+i) = "8h";
            } else if(chongiolenmaybay == 2)
            {
                *(giolenmaybay +i) = "12h";
            } else if(chongiolenmaybay == 3)
            {
                *(giolenmaybay+i) = "16h";
            } else if(chongiolenmaybay == 4)
            {
                *(giolenmaybay+i) = "20h";
            } else break;

// Chọn nơi xuất phát & nơi đến
            cout << "Vui long chon noi xuat phat!" << endl;
            cout << "1. Ha Noi" << endl;
            cout << "2. Da Nang" << endl;
            cout << "3. TP_HCM" << endl;
            cin >> chonnoixuatphat;

            if(chonnoixuatphat == 1)
            {
                *(noixuatphat+i) = "Ha_Noi";
                cout << "Vui long chon noi den!" << endl;
                cout << "1. Da Nang" << endl;
                cout << "2. TP_HCM" << endl;
                cin >> chonnoiden;
                if (chonnoiden == 1) 
                {
                    *(noiden +i ) = "Da_Nang";
                } else if (chonnoiden == 2)
                {
                    *(noiden +i ) = "TP_HCM";
                } else break;
            } else if(chonnoixuatphat == 2)
            {
                *(noixuatphat+i) = "Da_Nang";
                cout << "Vui long chon noi den!" << endl;
                cout << "1. Ha Noi" << endl;
                cout << "2. TP_HCM" << endl;
                cin >> chonnoiden;
                if (chonnoiden == 1) 
                {
                    *(noiden +i ) = "Ha_Noi";
                } else if (chonnoiden == 2)
                {
                    *(noiden +i ) = "TP_HCM";
                } else break;
            } else if(chonnoixuatphat == 3)
            {
                *(noixuatphat+i) = "TP_HCM";
                cout << "Vui long chon noi den!" << endl;
                cout << "1. Ha Noi" << endl;
                cout << "2. Da Nang" << endl;
                cin >> chonnoiden;
                if (chonnoiden == 1) 
                {
                    *(noiden +i ) = "Ha_Noi";
                } else if (chonnoiden == 2)
                {
                    *(noiden +i ) = "Da_Nang";
                } else break;
            };

            *(sove+i) = 200 + i;
        };
// Xuất thông tin vé và thông tin khách hàng
        ofstream xuatthongtinkhach ("thongtinkhachhang_datvequa_chuongtrinh.txt");
        for (int i = 0 ; i < sovecandat ; i++)
        {
            xuatthongtinkhach << *(hotenkhachhang+i) << " " << *(cccd+i) << " " << *(sdt+i) << " " << *(ngaysinh+i) << " " << *(diachi+i) << endl;
        };
        xuatthongtinkhach.close();

        ofstream xuatthongtinve ("ve_datqua_chuongtrinh.txt");
        for (int i = 0 ; i < sovecandat ; i++ )
        {      
            xuatthongtinve << *(sove+i) << " " << *(loaive+i)  << " " << *(hotenkhachhang+i) << " " << *(tenmaybay+i) << " " << *(giolenmaybay+i) << " " << *(noixuatphat+i) << " " << *(noiden+i) << endl; 
        };
        xuatthongtinve.close();
    };
};

void MeNu()
{
    while (true)
    {
        cout << "-------------- Chao mung den voi chuong trinh quan li san bay --------------" << endl;
        cout << "____________________________________________________________________________" << endl;
        cout << endl;
        cout << "Vui long lua chon!" << endl;
        cout << "1. IN RA DANH SACH CHUYEN BAY. " << endl; // In ra danh sach chuyen bay
        cout << "2. IN RA THONG TIN KHACH HANG." << endl; // In ra thong tin khach hang
        cout << "3. TIM THONG TIN KHACH HANG BANG SO VE." << endl; // Tim kiem thong tin khach hang bang sove
        cout << "4. DAT VE." << endl; // Dat ve cho khach
        cout << "5. THOAT." << endl; // Thoat

        int tuychon;
        cout << "Nhap vao lua chon cua ban:";
        cin >> tuychon;

        if (tuychon == 1)
        {
            cout << "Danh sach cac chuyen bay:" << endl;
            MayBay1 mb1;
            MayBay2 mb2;
            mb1.MayBayVietNamAirLine();
            mb2.MayBayVietJet();
            mb1.hamInThongTinChuyenBay();
            mb2.hamInThongTinChuyenBay();
        };

        if (tuychon == 2)
        {
            ThongTinKhachHang kh;
            kh.NhanThongTinKhachHang();
            kh.InThongTinKhachHang();
        };

        if (tuychon == 3)
        {
            cout << "Nhap so cho ngoi muon tim: " << endl;
            ThongTinKhachHang kh;
            kh.NhanThongTinVe();
            kh.NhanThongTinKhachHang();
            kh.TimThongTinBangSoVe();
        };

        if (tuychon == 4)
        {
            ThongTinKhachHang kh;
            kh.HamDatVe();
        };

        if (tuychon == 5) break;
        system("pause");
        system("cls");
    };
};

int main()
{
    system("cls");
    MeNu();
}
