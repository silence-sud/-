#include<bits/stdc++.h>
using namespace std;
#define MaxSize 100
#define LIST_INIT_SIZE 100
#define LISTINCREMENT 10
#define ElemType int 
#define Status int

typedef struct 
{
ElemType *elem; 
int      length;
int      listsize;
}SqList,List;

Status InitList(SqList &L){
    L.elem =(ElemType*)malloc(LIST_INIT_SIZE*sizeof(ElemType));
    if(!L.elem) exit(1);
    L.length = 0;
    L.listsize = LIST_INIT_SIZE; 
    return 1;
}

Status DestroyList(SqList &L){
    free(L.elem);
    L.elem = NULL;
    L.length = 0;
    L.listsize = 0; 
    return 1;
}

Status ClearList(SqList &L){
    L.length = 0;
    return 1;
}

Status ListEmpty(SqList L){
    if(L.length==0) return true;
    else return false;
}

Status ListLength(SqList L){
    if(L.elem == NULL) return -1;
    return L.length;
}

Status GetElem(SqList L,int i ,ElemType &e){
    if(L.elem == NULL) return -1;
    if (i<1 || i >L.length ) return 0;
    e = *(L.elem + i - 1 );
    return 1;
}

Status LocateElem(SqList L, ElemType e){
    if(L.elem == NULL) return -1;
    for (int i = 0;i<=L.length; i++)
    {
        if( e == *(L.elem + i - 1 ) ) return i ;
    }
    return 0;  
}

Status PriorElem(SqList L,ElemType cur_e ,ElemType &pre_e){
    if(L.elem == NULL) return -1;
    for (int i = 2; i<=L.length ; i++)
    {
        if( cur_e == *(L.elem + i - 1 ) ) {
            pre_e = *(L.elem + i - 2) ;
            return 1;
        }
    } 
    return -1;
}

Status NextElem(SqList L, ElemType cur_e ,ElemType &next_e){
    if(L.elem == NULL) return -1;
    for (int i = 1; i<L.length ; i++)
    {
        if( cur_e == *(L.elem + i - 1 ) ) {
            next_e = *(L.elem + i) ;
            return 1;
        }
    } 
    return -1;
}

Status ListInsert( SqList &L,int i ,ElemType e ){
    if(L.elem == NULL) return -1;
    if(i < 1 || i > L.length + 1) return 0;
    if (L.length >= L.listsize) {       
        ElemType *newbase = (ElemType *)realloc(L.elem,(L.listsize + LISTINCREMENT) * sizeof(ElemType));
        if (NULL == newbase) exit(1);
        L.elem = newbase;
        L.listsize += LISTINCREMENT;
    }
    for(int j = L.length - 1 ; j >= i - 1; j-- ){
        *( L.elem + j + 1) = *( L.elem + j );
    }
    *(L.elem +i - 1) = e ;
    L.length ++;
    return 1;
}

Status ListDelete( SqList &L,int i,ElemType &e ){
    if(L.elem == NULL) return -1;
    if(i < 1 || i > L.length) return 0;
    e = *( L.elem + i - 1);   
    for(int j = i; j <= L.length + 1  ; j++){
        *( L.elem + j - 1) = *( L.elem + j );
    } 
    L.length--;
    return 1;
}

Status ListTraverse ( SqList L , int(*visit)(ElemType)){
    if (!L.elem) return -1;
//未完成
}
Status compare(ElemType a, ElemType b){
    if(a > b) return 1;
    else return 0;
}

void MergeList(List La,List Lb,List &Lc){
    InitList(Lc);
    int La_len = ListLength(La);
    int Lb_len = ListLength(Lb);
    int i,j=1;
    int k=0;
    int ai,bj;
    while(La_len !=0 && Lb_len != 0){
        GetElem(La,i,ai);
        GetElem(Lb,j,bj);
        switch(compare(ai , bj)){
            case 1: 
                ListInsert(Lc,++k,bj);
                j++;
                break;
            case 0:
                ListInsert(Lc,++k,ai);
                i++;
                break;
        }
    }
    while(i<=La_len){
        GetElem(Lb,j, bj) ;
        ListInsert (Lc, ++k, bj);
    }
    while(j<=Lb_len){
        GetElem(La,j, ai) ;
        ListInsert (Lc, ++k, ai);
    }
}


//——————————数组元素的移动——————————
int main() {
    int odd[1000], even[1000];
    int oc = 0, ec = 0;
    int v; 
    char c; 
    while ( scanf ( "%d%c" , &v, &c) == 2 ) { 
        if (v % 2 ) odd[oc++] = v;
        else even[ec++] = v; 
        if (c != ',' ) break ;
    }
    for (int i = 0; i < oc; i++) {
        if (i > 0) printf(",");
        printf("%d", odd[i]);
    }
    for (int i = 0; i < ec; i++) {
        if (oc > 0 || i > 0) printf(",");
        printf("%d", even[i]);
    }
    printf("\n");
    return 0;
}