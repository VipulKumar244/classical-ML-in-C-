#ifndef LINEAR_REGRESSION_HPP
#define LINEAR_REGRESSION_HPP


#include<vector>
class LinearRegression{


    protected:
        double lr;//learning rate
        int epochs;//number of iterations
        int n_features;//number of features



        double lambda; //regularization



        virtual double reg_gradient(int j,double theta_j)const;

        virtual double reg_cost(const std::vector<double>&theta ) const;


    public:


        std::vector<double>theta;


        LinearRegression(double lr=0.01,int epochs=1000,double lambda=0.0);


        void fit(const std::vector<std::vector<double>>&X,const std::vector<double>&y);


        double predict(const std::vector<double>&x)const;

        std::vector<double> predict(const std::vector<std::vector<double>>&X)const;





























};

































#endif