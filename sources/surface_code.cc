
#include <vector>
#include <array>

std::vector<std::array<int,4>> build_z_anscila(int d){
    std::vector<std::array<int,4>> z_checks((d*d-1)/2, std::array<int,4>{-1,-1,-1,-1});

    int zx;
    int zy;
    int zcols = (d-1)/2;
    int zrows = d+1;
    for(int i = 0; i < d; i++){
        for(int j = 0; j < d; j++){
            int idx = i * d + j;
            if(i % 2 == 0){
                if(j % 2 == 0){
                    // right-up
                    zy = i; zx = j/2; // 0=0, 2=1, 4=2, 6=3, 8=4, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][2] = idx;
                    // left-down
                    zy = i+1; zx = j/2-1; // 0=-1, 2=0, 4=1, 6=2, 8=3, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][1] = idx;
                }else{
                    // left-up
                    zy = i; zx = (j-1)/2; // 1=0, 3=1, 5=2, 7=3, 9=4, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][3] = idx;
                    // right-down
                    zy = i+1; zx = (j-1)/2; // 1=0, 3=1, 5=2, 7=3, 9=4, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][0] = idx;
                }
            }else{
                if(j % 2 == 0){
                    // left-up
                    zy = i; zx = j/2-1; // 0=-1, 2=0, 4=1, 6=2, 8=3, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][3] = idx;
                    // right-down
                    zy = i+1; zx = j/2; // 0=0, 2=1, 4=2, 6=3, 8=4, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][0] = idx;
                }else{
                    // right-up
                    zy = i; zx = (j-1)/2; // 1=0, 3=1, 5=2, 7=3, 9=4, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][2] = idx;
                    // left-down
                    zy = i+1; zx = (j-1)/2; // 1=0, 3=1, 5=2, 7=3, 9=4, ...
                    if(zx >=0 && zy >= 0 && zx < zcols && zy < zrows) z_checks[zy*zcols+zx][1] = idx;
                }
            }
        }
    }
    
    return z_checks;
}

std::vector<std::array<int,4>> build_x_anscila(int d){
    std::vector<std::array<int,4>> x_checks((d*d-1)/2, std::array<int,4>{-1,-1,-1,-1});

    int xx;
    int xy;
    int xcols = (d+1)/2;
    int xrows = d-1;
    for(int i = 0; i < d; i++){
        for(int j = 0; j < d; j++){
            int idx = i * d + j;
            if(i % 2 == 0){
                if(j % 2 == 0){
                    // left-up
                    xy = i-1; xx = j/2; // 0=0, 2=1, 4=2, 6=3, 8=4, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][3] = idx;
                    // right-down
                    xy = i; xx = j/2; // 0=0, 2=1, 4=2, 6=3, 8=4, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][0] = idx;
                }else{
                    // right-up
                    xy = i-1; xx = ((j-1)/2)+1; // 1=1, 3=2, 5=3, 7=4, 9=5, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][2] = idx;
                    // left-down
                    xy = i; xx = (j-1)/2; // 1=0, 3=1, 5=2, 7=3, 9=4, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][1] = idx;
                }
            }else{
                if(j % 2 == 0){
                    // right-up
                    xy = i-1; xx = j/2; // 0=0, 2=1, 4=2, 6=3, 8=4, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][2] = idx;
                    // left-down
                    xy = i; xx = j/2; // 0=0, 2=1, 4=2, 6=3, 8=4, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][1] = idx;
                }else{
                    // left-up
                    xy = i-1; xx = (j-1)/2; // 1=0, 3=1, 5=2, 7=3, 9=4, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][3] = idx;
                    // right-down
                    xy = i; xx = ((j-1)/2)+1; // 1=2, 3=2, 5=3, 7=4, 9=5, ...
                    if(xx >=0 && xy >= 0 && xx < xcols && xy < xrows) x_checks[xy*xcols+xx][0] = idx;
                }
            }
        }
    }
    
    return x_checks;
}
