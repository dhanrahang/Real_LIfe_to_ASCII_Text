#include <iostream>
#include <opencv2/opencv.hpp>
#include <opencv2/videoio.hpp>
#include <string>
#include <conio.h>

using namespace cv;
using namespace std;
//F:/msys64/ucrt64/bin/g++.exe -g -std=c++17 -isystem F:/msys64/ucrt64/include/opencv5 webcam.cpp -o webcam.exe -LF:/msys64/ucrt64/lib -lopencv_highgui -lopencv_videoio -lopencv_imgcodecs -lopencv_imgproc -lopencv_core

int main(){
    VideoCapture cap(0);
	Mat img;
 
    string ascii = " .:-=+*#%@";
    
    Mat imgGray;
    system("cls");
    
    while(true)
    {
    if(_kbhit()){
        char key = _getch();
        if(key==27)break;
    }
   
    
    cap>>img;
    flip(img,img,1);
    imshow("webcam",img);
    resize(img,img,Size(600,165));
    string output="";
    
    cvtColor(img, img, COLOR_BGR2GRAY);
     waitKey(1);

    for(int row = 0; row <img.rows;row++){
        for(int col = 0; col <img.cols;col++){
            //it gves the brightness of every pixel ranging form 0 to 255
            uchar pixel = img.at<uchar>(row,col);
            int index = pixel*(ascii.length()-1)/255;
            output+=ascii[index];
        }
    output+='\n';
    }
     cout<<"\033[H"<<output<<flush;
    }
    cap.release();
    

    return 0;
}