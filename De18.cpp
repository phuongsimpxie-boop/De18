#include<iostream>
#include<string>
#include<limits>
using namespace std;

class SanPhamNN{
    private:
        string maSP;
        string tenSP;
        string khuVuc;
        int namSX;
        float giaBan;
        string ngayTH;
    public:
        SanPhamNN(){
            maSP = " ";
            tenSP = " ";
            khuVuc = " ";
            namSX = 0000;
            giaBan = 0.0;
            ngayTH = " ";
        }

        SanPhamNN(string msp = " ", string tsp = " ", string kv = " ", int nsx = 0000, float gb = 0.0, string nth  = " ")
            :maSP(msp), tenSP(tsp), khuVuc(kv), namSX(nsx), giaBan(gb), ngayTH(nth)
            {}
        
        SanPhamNN(const SanPhamNN& sp){
            maSP = sp.maSP;
            tenSP = sp.tenSP;
            khuVuc = sp.khuVuc;
            namSX = sp.namSX;
            giaBan = sp.giaBan;
            ngayTH = sp.ngayTH;
        }

        ~SanPhamNN(){}
};

class CayTrong : public SanPhamNN{
    private:
        int sanLuong;
        float dienTich;
        float phiHa;
    public:
        CayTrong()::SanPhamNN(){
            sanLuong = 0;
            dienTich = 0.0;
            phiHa = 0.0;
        }
        CayTrong(const CayTrong& ct):SanPhamNN(ct){
            sanLuong = ct.sanLuong;
            dienTich = ct.dienTich;
            phiHa = ct.phiHa;
        }
        float doanhThu(){
            return sanLuong * giaBan - dienTich * phiHa;
        }

        void nhaptt(){
            SanPhamNN::nhaptt();
            cout<<"Nhap san luong: "; cin>> sanLuong;
            cout<<"Nhap dien tich: "; cin>> dienTich;
            cout<<"Nhap phi Ha: "; cin>> phiHa;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        bool operator ==(const CayTrong &ct){
            if(maSP == ct.maSP){
                cout<<"Day la san pham: "<<ct.maSP<<endl;
                return true;
            }
            else{
                cout << "Ma san pham vua nhap khong co trong danh sach"<< endl;
                return false;
            }
        }

        bool operator <=(const CayTrong &ct){
            if(doanhThu() <= ct.doanhThu()){
                return truel
            }
            ese{
                return false;
            }
        }
};