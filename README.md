# Image and Webcam to ASCII Text

This project contains two C++ programs that use OpenCV to render images as ASCII characters.

- `main.cpp` reads an image, converts it to grayscale, maps pixel brightness to ASCII characters, and saves the result as a text file.
- `webcam.cpp` captures live webcam frames and prints their ASCII representation in the terminal. Press **Esc** to stop it.

## Example conversions

The repository includes these source images and their generated text files. Click an image to open it at full size, or open the `.txt` file to see the complete ASCII output.

### Musashi

![Musashi source image](mushashi.png)

[View the ASCII output](mushashi.txt)

### Asa Mitaka

![Asa Mitaka source image](asa_mitaka.png)

[View the ASCII output](asa_mitaka.txt)

## Requirements

- Windows
- Visual Studio Code with the Microsoft C/C++ extension
- MSYS2 UCRT64 with `g++`, `gdb`, and OpenCV installed

The VS Code settings in `.vscode/` currently expect MSYS2 at `F:/msys64/ucrt64`. If your installation is elsewhere, update the compiler, debugger, include, and library paths in those settings.

## Build and run from VS Code

Open this project folder in VS Code, then use **Terminal → Run Task**:

- `Build main` builds `main.cpp` as `main.exe`.
- `Build webcam` builds `webcam.cpp` as `webcam.exe`.
- `Run main` builds and runs the image converter.
- `Run webcam` builds and runs the webcam converter.

The image converter currently reads a hard-coded image path in `main.cpp`. Change the `path` string near the top of the file to use a different image. It saves the output in the program's working directory using the image's base name; for example, `photo.png` produces `photo.txt`.

The webcam program uses camera index `0`. Its live preview opens in an OpenCV window, while the text output is printed in the terminal. Run it in a terminal that supports ANSI cursor control for the frame refresh to display cleanly.

## Build from a terminal

From the project folder, run:

```powershell
F:/msys64/ucrt64/bin/g++.exe -g -std=c++17 -isystem F:/msys64/ucrt64/include/opencv5 main.cpp -o main.exe -LF:/msys64/ucrt64/lib -lopencv_highgui -lopencv_videoio -lopencv_imgcodecs -lopencv_imgproc -lopencv_core
F:/msys64/ucrt64/bin/g++.exe -g -std=c++17 -isystem F:/msys64/ucrt64/include/opencv5 webcam.cpp -o webcam.exe -LF:/msys64/ucrt64/lib -lopencv_highgui -lopencv_videoio -lopencv_imgcodecs -lopencv_imgproc -lopencv_core
```

Then run `./main.exe` or `./webcam.exe` from the project folder. The MSYS2 UCRT64 `bin` directory must be on `PATH` so the programs can find OpenCV runtime DLLs.
