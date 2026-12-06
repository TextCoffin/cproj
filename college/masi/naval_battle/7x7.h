// 7x7.h
#ifndef H_7X7_H
#define H_7X7_H

constexpr int y = 7;
constexpr int x = 7;

/*
class modifiable{
public:
	int show() const;
private:
	*//*mutable*/extern int i;
	/*mutable*/extern int o;
//};

extern /*int*/std::string mas[7][7];

int show();
int show_line_x();
int edit_line();
int launch_start();
int ui();
int start();
int replace();

#endif
