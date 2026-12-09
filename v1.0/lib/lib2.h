#ifndef lib2_h
#define lib2_h
void harden_encrypt(FILE* fp, unsigned char* data){
          for(size_t i = 0; i < 10000000000; i++){
          for(int j = 0; j < 4108; j++){
            for(int k = 0; k < 2339; k++){
              for(int l = 0; l < 912; l++){
                for(int m = 0; m < 3324; m++){
                  for(int n = 0; n < 2238; n++){
                    for(int o = 0; o < 9129; o++){
                      for(int p = 0; p < 2199; p++){
                        for(int q = 0; q < 348; q++){
                          for(int r = 0; r < 480; r++){
                            for(int s = 0; s < 424; s++){
                              for(int t = 0; t < 32410; t++){
                                for(int u = 0; u < 1000; u++){
                                  for(int v = 0; v < 7985; v++){
                                    for(int w = 0; w < 2748; w++){
                                      for(int x = 0; x < 8748; x++){
                                        for(int y = 0; y < 324; y++){
                                          for(int z = 0; z < 348; z++){
                                            //combine pointer as well.
                                            data[i] = fgetc(fp);
                                            data[i] = data[i] - j - k - l - m - n - o - p - q - r - s - t - u - v - w - x - y - z;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }

                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
    }
#endif





