// main.cpp
// 5820658 전형진, 2025-09-09

#define GLM_ENABLE_EXPERIMENTAL

#include <iostream>
#include <glm/glm.hpp>
#include <glm/gtx/string_cast.hpp>

int main()
{
	// Q1
	glm::ivec3 p(1,4,-5);
	p = p +glm::ivec3(5,1,4);
	std::cout << "Q1 ANSWER : " << glm::to_string(p);

	// Q2
	glm::ivec3 v1(1,0,0), v2(0,1,0);
	std::cout << "\nQ2 ANSWER : " << glm::to_string(v1 +v2);

	// Q3
	v1 = glm::ivec3(0,1,0);
	v1 *= 2;
	std::cout << "\nQ3 ANSWER : " << glm::to_string(v1);

	// Q4
	glm::ivec3 q4_sPoint(8,2,5), q4_ePoint(1,-1,4);
	std::cout << "\nQ4 ANSWER : " << glm::to_string(q4_ePoint -q4_sPoint);

	// Q5
	glm::vec3 v(1.0f, 3.0f, 4.0f);
	v = glm::normalize(v);
	std::cout << "\nQ5 ANSWER : " << glm::to_string(v);

	// Q6
	v = glm::vec3(1.0f, -1.0f, 4.0f);
	glm::vec4 q6_ans(v, 0.0f);
	std::cout << "\nQ6 ANSWER : " << glm::to_string(q6_ans);

	std::cout << "\n5820658 전형진 과제 끝." << std::endl;
	return 0;
}
