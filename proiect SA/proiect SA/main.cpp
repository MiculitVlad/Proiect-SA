#include <bits/stdc++.h>
#include <chrono>
using namespace std;
using namespace std::chrono;

int v1[100000],v2[100000],v3[100000],v4[100000],v5[100000],v[100000],s[100000],s1[100000],s2[100000],s3[100000],s4[100000],s5[100000],c[100000],c1[100000],c2[100000],c3[100000],c4[100000],c5[100000];

void copiaza(int sursa[], int destinatie[], int n)
{
    for(int i=0; i<n; i++)
    destinatie[i] = sursa[i];
}

void selection (int n,int v[])
{
    for(long i=0; i<n-1; i++)
    {
        int pozmin=i;
        for(int j=i+1; j<n; j++)
        if(v[j]<v[pozmin])
            pozmin=j;
        if(pozmin!=i)
            swap(v[i],v[pozmin]);
    }
}

void bubble(int n,int a[])
{
    for(int i=0; i<n; i++)
        for(int j=i+1; j<=n; j++)
        if(a[i]>a[j])
        swap(a[i],a[j]);
}

void insertion(int n,int a[])
{
    for(int i=1; i<n; i++)
    {
        int x=a[i];
        int j=i-1;
        while(j>=0 && a[j]>x)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=x;
    }
}

void merge(int v[], int stanga, int mijloc, int dreapta)
 {
    int n1=mijloc-stanga+1;
    int n2=dreapta-mijloc;
    int L[n1], R[n2];
    for (int i=0; i<n1; i++)
        L[i]=v[stanga+i];
    for (int j=0; j<n2; j++)
    R[j]=v[mijloc+1+j];
    int i=0,j=0,k=stanga;
    while(i<n1 && j<n2)
    {
        if (L[i]<=R[j])
        {
            v[k]=L[i];
            i++;
        }
    else
        {
            v[k]=R[j];
            j++;
        }
        k++;
    }
    while (i<n1)
       v[k++]=L[i++];
    while(j<n2)
    v[k++]=R[j++];
}

void mergeSort(int v[], int stanga, int dreapta)
{
    if(stanga<dreapta)
    {
        int mijloc=stanga+(dreapta-stanga)/2;
        mergeSort(v,stanga,mijloc);
        mergeSort(v,mijloc+1,dreapta);
        merge(v, stanga, mijloc,dreapta);
    }
}

int partitionare(int v[], int jos, int sus)
{
    int pivot=v[sus];
    int i=(jos-1);

    for (int j=jos; j<=sus-1; j++)
    {
        if(v[j]<pivot)
        {
            i++;
            int temp=v[i];
            v[i]=v[j];
            v[j]=temp;
        }
    }
    int temp =v[i+1];
    v[i+1]=v[sus];
    v[sus]=temp;
    return (i+1);
}

void quickSort(int v[], int jos, int sus)
 {
    if (jos < sus)
    {
        int pi = partitionare(v, jos, sus);
        quickSort(v, jos, pi - 1);
        quickSort(v, pi + 1, sus);
    }
}
void sortaredescrescatoare(int n,int a[])
{
    for(int i=0; i<n; i++)
        for(int j=i+1; j<=n; j++)
        if(a[i]<a[j])
        swap(a[i],a[j]);
}
int main()
{
    const int n=50;
    const int reps=1000;
    srand(time(0));
   for(int i=0; i<n; i++)
        v[i]=rand()%100000;
    double timp_selection=0,timp_bubble=0,timp_insertion=0,timp_merge=0,timp_quick=0;
    for(int i=0; i<n; i++)
        cout<<v[i]<<" ";
        cout<<endl;
    for(int r=0; r<reps; r++)
    {
        cout << r << " ";
        copiaza(v,v1,n);
        copiaza(v,v2,n);
        copiaza(v,v3,n);
        copiaza(v,v4,n);
        copiaza(v,v5,n);
        auto start=high_resolution_clock::now();
        selection(n,v1);
        auto stop=high_resolution_clock::now();
        timp_selection+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        bubble(n,v2);
         stop=high_resolution_clock::now();
        timp_bubble+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        insertion(n,v3);
        stop=high_resolution_clock::now();
        timp_insertion+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
         mergeSort(v4,0,n);
         stop=high_resolution_clock::now();
        timp_merge+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        quickSort(v5,0,n-1);
        stop=high_resolution_clock::now();
        timp_quick+=duration_cast<microseconds>(stop-start).count();
    }
    cout<<endl;
    cout << fixed << setprecision(4);
    cout << "Selection Sort lista random: " << timp_selection / reps << endl;
    cout << "Bubble Sort lista random:    " << timp_bubble / reps  << endl;
    cout << "Insertion Sort lista random: " << timp_insertion / reps  << endl;
    cout << "Merge Sort lista random:     " << timp_merge / reps<< endl;
    cout << "Quick Sort lista random:     " << timp_quick / reps  << endl;
    cout<<endl;


    for(int i=0; i<n; i++)
        s[i]=rand()%100000;
         double timp_selection_s=0,timp_bubble_s=0,timp_insertion_s=0,timp_merge_s=0,timp_quick_s=0;
    for(int i=0; i<n; i++)
        cout<<s[i]<<" ";
    cout<<endl;
    sortaredescrescatoare(n,s);
    for(int r=0; r<reps; r++)
    {
        cout << r << " ";
        copiaza(s,s1,n);
        copiaza(s,s2,n);
        copiaza(s,s3,n);
        copiaza(s,s4,n);
        copiaza(s,s5,n);
        auto start=high_resolution_clock::now();
        selection(n,s1);
        auto stop=high_resolution_clock::now();
        timp_selection_s+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        bubble(n,s2);
         stop=high_resolution_clock::now();
        timp_bubble_s+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        insertion(n,s3);
        stop=high_resolution_clock::now();
        timp_insertion_s+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
         mergeSort(s4,0,n);
         stop=high_resolution_clock::now();
        timp_merge_s+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        quickSort(s5,0,n-1);
        stop=high_resolution_clock::now();
        timp_quick_s+=duration_cast<microseconds>(stop-start).count();
    }
    cout<<endl;
    cout << fixed << setprecision(4);
    cout << "Selection Sort lista descrescatoare: " << timp_selection_s / reps << endl;
    cout << "Bubble Sort lista descrescatoare:    " << timp_bubble_s / reps  << endl;
    cout << "Insertion Sort lista descrescatoare: " << timp_insertion_s / reps  << endl;
    cout << "Merge Sort lista descrescatoare:     " << timp_merge_s / reps<< endl;
    cout << "Quick Sort lista descrescatoare:     " << timp_quick_s / reps  << endl;
    cout<<endl;
    for(int i=0; i<n; i++)
        c[i]=rand()%100000;
        double timp_selection_c=0,timp_bubble_c=0,timp_insertion_c=0,timp_merge_c=0,timp_quick_c=0;
    for(int i=0; i<n; i++)
        cout<<c[i]<<" ";
    cout<<endl;
    bubble(n,c);
    for(int r=0; r<reps; r++)
    {
        cout << r << " ";
        copiaza(c,c1,n);
        copiaza(c,c2,n);
        copiaza(c,c3,n);
        copiaza(c,c4,n);
        copiaza(c,c5,n);
        auto start=high_resolution_clock::now();
        selection(n,c1);
        auto stop=high_resolution_clock::now();
        timp_selection_c+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        bubble(n,c2);
         stop=high_resolution_clock::now();
        timp_bubble_c+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        insertion(n,c3);
        stop=high_resolution_clock::now();
        timp_insertion_c+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
         mergeSort(c4,0,n);
         stop=high_resolution_clock::now();
        timp_merge_c+=duration_cast<microseconds>(stop-start).count();
         start=high_resolution_clock::now();
        quickSort(c5,0,n-1);
        stop=high_resolution_clock::now();
        timp_quick_c+=duration_cast<microseconds>(stop-start).count();
    }
    cout<<endl;
    cout << fixed << setprecision(4);
    cout << "Selection Sort lista crescatoare: " << timp_selection_c / reps << endl;
    cout << "Bubble Sort lista crescatoare:    " << timp_bubble_c / reps  << endl;
    cout << "Insertion Sort lista crescatoare: " << timp_insertion_c / reps  << endl;
    cout << "Merge Sort lista crescatoare:     " << timp_merge_c / reps<< endl;
    cout << "Quick Sort lista crescatoare:     " << timp_quick_c / reps  << endl;
    return 0;
}
