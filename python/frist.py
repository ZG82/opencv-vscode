import cv2

print("OpenCV Python test program started...")

# 读取图像
image = cv2.imread(r'C:\Users\ZGLNC\Desktop\359301616C094B3DA30396BFFB2F4836.jpg')
if image is None:
    print('Could not open or find the image')
else:
    print('Image loaded successfully!')
    print(f'Image size: {image.shape}')
    # 显示图像
    cv2.imshow('Display window', image)
    print('Press any key to close...')
    cv2.waitKey(0)
    cv2.destroyAllWindows()
    print('Program finished!')
