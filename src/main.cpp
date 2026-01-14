#include <iostream>
#include <opencv2/opencv.hpp>

int main() {
    std::cout << "OpenCV C++ Demo" << std::endl;
    std::cout << "OpenCV version: " << CV_VERSION << std::endl;
    std::cout.flush();

    // 读取图像
    std::cout << "Loading image..." << std::endl;
    cv::Mat image = cv::imread("C:\\Users\\ZGLNC\\Desktop\\359301616C094B3DA30396BFFB2F4836.jpg");

    if (image.empty()) {
        std::cout << "Could not open or find image" << std::endl;
        return -1;
    }

    std::cout << "Image loaded successfully!" << std::endl;
    std::cout << "Image size: " << image.rows << "x" << image.cols << std::endl;
    std::cout.flush();

    // 显示图像
    std::cout << "Creating window..." << std::endl;
    cv::namedWindow("Display Window", cv::WINDOW_NORMAL);

    std::cout << "Showing image..." << std::endl;
    cv::imshow("Display Window", image);

    std::cout << "Waiting for key press (click image window and press any key)..." << std::endl;
    std::cout.flush();

    int key = cv::waitKey(0);
    std::cout << "Key pressed: " << key << std::endl;

    cv::destroyAllWindows();
    std::cout << "Program finished!" << std::endl;
    return 0;
}
