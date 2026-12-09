#ifndef lib1_h
#define lib1_h
void harden_decrypt(FILE* fp, unsigned char* data){
        for(int i = 0; i < 1000; i++){
          for(int j = 0; j < 4108; j++){
            for(int k = 0; k < 2319; k++){
              for(int l = 0; l < 1232; l++){
                for(int m = 0; m < 3245; m++){
                  for(int n = 0; n < 2338; n++){
                    for(int o = 0; o < 1239; o++){
                      for(int p = 0; p < 1399; p++){
                        for(int q = 0; q < 8348; q++){
                          for(int r = 0; r < 320; r++){
                            for(int s = 0; s < 324; s++){
                              for(int t = 0; t < 3532; t++){
                                for(int u = 0; u < 1000; u++){
                                  for(int v = 0; v < 7325; v++){
                                    for(int w = 0; w < 9327; w++){
                                      for(int x = 0; x < 3218; x++){
                                        for(int y = 0; y < 984; y++){
                                          for(int z = 0; z < 928; z++){
                                            //combine pointer as well.
                                            data[i] = fgetc(fp);
                                            data[i] = data[i] + j + k + l + m + n + o + p + q + r + s + t + u + v + w + x + y + z;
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
