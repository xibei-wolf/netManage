drop database if exists netred_db;
create database netred_db;

use netred_db;

-- 用户登录表
create table t_user(
      id int primary key auto_increment,
      name varchar(50) unique,
      pwd  varchar(50) not null,
      roleCode int default 1  comment '1 普通用户   0 超级管理员',
      login_last_time datetime,
      create_time datetime default current_timestamp
);

insert into t_user(name, pwd, roleCode) 
values("admin", "admin123", 0);

insert into t_user(name, pwd) 
values("1", "1");

-- 网红表
create table t_netuser(
	uid int,
	nickName varchar(50) comment 'aka',
	phone varchar(11) unique,
	avatar varchar(255) default 'heads/default.png' comment '头像path'
);


