#include "LinearRegression.hpp"
#include<cmath>
#include<stdexcept>



using namespace std;


LinearRegression::LinearRegression(double lr,int epochs,double lambda)
    :lr(lr),epochs(epochs),lambda(lambda){}

double LinearRegression::reg_gradient(int j,double theta_j)const {return 0.0;}


double LinearRegression::reg_cost(const vector<double>&theta)const{return 0.0;}

void LinearRegression::fit(const vector<vector<double>>&X, const vector<double>&y){


    int m=X.size();


    if(m==0)throw runtime_error("Empty dataset!!");

    n_features=X[0].size();


    theta.assign(n_features+1,0.0);




    for(int epoch=0;epoch<epochs;epoch++){

        vector<double>grad(n_features+1,0.0);


        for(int i=0;i<m;i++){
            double y_pred=theta[0];


            for(int j=0;j<n_features;j++)y_pred+=theta[j+1]*X[i][j];



            double error=y_pred-y[i];



            grad[0]+=error;



            for(int j=0;j<n_features;j++)grad[j+1]+=error*X[i][j];




            





        }
        for(int j=0;j<n_features+1;j++){
                double reg=reg_gradient(j,theta[j]);
                theta[j]-=lr*(2.0/m)*grad[j]+lr*reg;
            }





    }
    



}



double LinearRegression::predict(const vector<double>&x)const{
    double y_predict=theta[0];


    for(int j=0;j<x.size();j++){
        y_predict=theta[j+1]*x[j];
    }
    return y_predict;
}



vector<double> LinearRegression::predict(const vector<vector<double>>&X)const{

    vector<double>preds;
    preds.reserve(X.size());

    for(const auto &row:X)preds.push_back(predict(row));
    return preds;


}