lfs_file_t in, out;
printf ("%d \n", fs_file_open (&out, "dwt.bin", LFS_O_WRONLY | LFS_O_CREAT));
    fs_file_write(&out, &buffer[0], 8192);
    fs_file_close (&out);

void decom_test(int x0, int y0, int x1, int y1,char *ff_in)

int decompress(int da_x0, int da_y0, int da_x1, int da_y1,const char *input_file) 
       FILE *oo;

        oo = fopen("test_wr.bmp","wb");
        if (!oo) {
                        printf("Unable to open file for writing!");
                        return 1;
        }

devel@pi5-80:~/dwtlift-pi/encode_decode $ ./Encoder lena_rgb_64.bmp

void lift_config(struct CompressImage *s)

output_file = "test.j2k";