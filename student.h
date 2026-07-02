#pragma once

namespace JeongYoonha2449101
{
    class student
    {
        int id{};
        int score{};
        char grade{};

        void testId(); //id: 7 digits
        void testScore(); //score:0~100
        void calGrade(); //score-->grade

    public:
        student(int d = 1234567,int s = 0):id{d}, score{s}{
            testId();
            testScore();
            calGrade();

        } //

        void input();
        void print(); const;
        int getId(); const;
        int getScore(); const;
        int getGrade(); const;
        void setId(int newId);
        void setScore(int newScore);

    };


}