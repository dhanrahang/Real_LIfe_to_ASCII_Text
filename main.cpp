#include <iostream>
#include <opencv2/opencv.hpp>
#include <string>
#include <fstream>
#include <filesystem>

using namespace cv;
using namespace std;

//F:/msys64/ucrt64/bin/g++.exe -g -std=c++17 -isystem F:/msys64/ucrt64/include/opencv5 main.cpp -o main.exe -LF:/msys64/ucrt64/lib -lopencv_highgui -lopencv_videoio -lopencv_imgcodecs -lopencv_imgproc -lopencv_core
int main(){
    string path ="F:/text_art/Screenshot 2026-12-18 103429.png";
    Mat rough_img = imread(path);
    

    // int image_height = rough_img.rows/Resize;
    // image_height = image_height*0.5;
    // int image_width = rough_img.cols/Resize;
    Mat img ;
    double height = rough_img.rows;
    double width = rough_img.cols;


     std::cout<<rough_img.cols;
    if(rough_img.rows>165)
    height = 165.0/rough_img.rows;
    if(rough_img.cols>200)
    width = 400.0/rough_img.cols;


    resize(rough_img,img,Size(),width,height);
    std::cout<<img.rows;
    std::cout<<img.cols;


   
    double brightness = 0;

    string ascii = " .:-=+*#%@";
    

    Mat imgGray;
    cvtColor(img, imgGray, COLOR_BGR2GRAY);
    imgGray.convertTo(imgGray,-1,1,brightness);


    // cout<<"image loaded successfully\n";
    // cout<<"height= "<<img.rows<<"\n";
    // cout<<"width= "<<img.cols<<"\n";
    // cout<<"channels= "<<img.channels()<<"\n";
    
    

    
    // imshow("original",img);
    // imshow("grayscale",imgGray);
    // waitKey(0);
    string output="";

    for(int row = 0; row <imgGray.rows;row++){
        for(int col = 0; col <imgGray.cols;col++){

            //it gves the brightness of every pixel ranging form 0 to 255
            uchar pixel = imgGray.at<uchar>(row,col);
            int index = pixel*(ascii.length()-1)/255;
            output+=ascii[index];
        }
    output+='\n';
    }
    string name = filesystem::path(path).stem().string();
    string image= name+".txt";
    ofstream out(image);
    out << output;
    out.close();
    

    return 0;
}