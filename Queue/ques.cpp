#include<bits/stdc++.h>
using namespace std;
void enqueue(vector<int> &cir_que, int* rear, int* front, int size){
    int val;
    cout<<"Enter value to enqueue::";
    cin>>val;
    if(*rear == -1 && *front == -1){
        *rear=*front=0;
        cir_que[0]=val;
    }
    else{
        
        if((*rear+1)%size==*front){
            cout<<"Queue Overflow"<<"\n";
            return;
        }
        *rear=(*rear+1)%size;
        cir_que[*rear]=val;
    }
}
void dequeue(vector<int> &cir_que, int* rear, int* front,int size){
    if(*rear == -1 && *front == -1){
        cout<<"Queue Underflow"<<"\n";
        return;
    }
    
    if(*front==*rear){
        *front=*rear=-1;
        return;
    }
    *front=(*front+1)%size;
    return;
}
void traverse(vector<int> &cir_que,int* rear, int* front,int size){
    int i=*front;
    if(*rear == -1 && *front == -1){
        cout<<"Queue Underflow"<<"\n";
        return;
    }
    while(i!=*rear){
        cout<<cir_que[i]<<" ";
        i=(i+1)%size;
    }
    cout<<cir_que[*rear]<<"\n";
    return;
}
void reverse(vector<int> &cir_que,int * front,int* rear){
    if(*front==-1 && *rear==-1){
        cout<<"Queue underflow"<<"\n";
        return;
    }
    int f=*front;
    int r=*rear;
    int n=abs(f-r);
    int i=0;
    while(i<n/2){
        swap(cir_que[f],cir_que[r]);
        f++;
        r--;
        i++;
    }
}
void del(vector<int> &cir_que, int* rear ,int* front, int size){
    if(*front==-1){
        cout<<"Queue underflow\n";
        return;
    }
    int o;
    cout<<"Enter the no. you want to delete::";
    cin>>o;
    
    vector<int> temp;

    int i=*front;
    while(true){
        if(cir_que[i]!=o){
            temp.push_back(cir_que[i]);
        }
        if(i==*rear){
            break;
        }
        i=(i+1)%size;
    }
    if (temp.empty()) {
        *front = *rear = -1;
        return;
    }

    *front = 0;
    *rear = temp.size() - 1;

    for (int j = 0; j < temp.size(); j++) {
        cir_que[j] = temp[j];
    }
}
int main(){
    int n;
    cin>>n;
    vector<int> cir_que(n);
    int rear=-1;
    int front=-1;
    
    while(1){
        cout<<"Menu!!"<<"\n";
        cout<<"1.enqueue"<<"\n"<<"2.dequeue"<<"\n"<<"3.traverse"<<"\n"<<"4.Reverse"<<"\n"<<"5.Remove Element\n"<<"6.Exit"<<"\n";
        int x;
        cout<<"Enter Operation you want to perform::";
        cin>>x;
        if(x==1){
            enqueue(cir_que,&rear,&front,n);
        }
        else if(x==2){
            dequeue(cir_que,&rear,&front,n);
        }
        else if(x==3){
            traverse(cir_que,&rear,&front,n);
        }
        else if(x==4){
            reverse(cir_que,&front,&rear);
        }
        else if(x==5){
            del(cir_que,&rear,&front,n);
        }
        else if(x==6){
            break;
        }
        else{
            cout<<"Invalid Input"<<"\n";
        }
    }
}