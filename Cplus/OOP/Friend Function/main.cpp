#include <iostream>

using namespace std;

class Area{
    private:
        int height;
        int width;
    public:
        
        friend int getWidth(Area &obj);

        Area(int owidth, int oheight){
            this->height = oheight;
            this->width = owidth;
        }
};

int getWidth(Area &obj){
    return obj.width;
}

int main(){
    Area area (10, 20);
    cout << getWidth(area);

}