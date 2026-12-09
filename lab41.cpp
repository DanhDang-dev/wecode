    #include <iostream>
    #include <algorithm>
    using namespace std;

    int GCD(int a, int b){
        while(b != 0){
            int temp = b;
            b = a % b;
            a = temp;
        }

        return a;
    }

    int main()
    {
        int n;
        cin >> n;

        int output[n];

        for(int i = 0; i < n; i++){
            int a; 
            cin >> a;   

            int arr[a];

            for(int j = 0; j < a; j++){
                cin >> arr[j];
            }

            int count = 1;

            for(int j = 0; j < a - 1; j++){
                int g = 0;

                for(int k = j + 1; k < j; k++){
                    int d = abs(arr[k] - arr[k - 1]);

                    g = GCD(g, d);

                    bool check = false;

                    //kiểm tra xem có chia hết cho số chính phương > 1 không
                    for(int m = 2; (m * m) <= g; m++){
                        if(g % (m * m) == 0){
                            check = true;
                            break;
                        }
                    }

                    if(check){
                        if(k - j + 1 > count){
                            count = k - j + 1;
                        }
                    }
                    else{
                        break;
                    }
                }
            }
        
            output[i] = count;
        }

        for(int i = 0; i < n; i++){
            cout << output[i] << '\n';
        }


        return 0;
    }