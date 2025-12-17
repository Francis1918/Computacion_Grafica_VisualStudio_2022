#include <iostream>

// Declaraciones de TODAS las prácticas (coinciden con tus archivos .cpp)

void B1T1();
void B1T3();
void FirstTriangle();
void C2_2D_Square_EBO();
void C2_Exercise_1();
void C2_Exercise_2();
void C2_Exercise_3();
void C2_Exercise_4_Shader_simple();
void C2_Exercise_5_ShaderColorTime();
void C2_Exercise_6_ShaderVertexAttri();
void C2_Exercise_7_SC_Task3();
void C2_Exercise_7_SC_Task4();
void C2_Exercise_7_ShaderClass();
void B1P2();
void C2_Exercise_8_TexureIntro();
void C2_Exercise_9_TexureUnits();
void C2_Exercise_9_TU_Task3();
void C2_Exercise_9_TU_Task4();
void C2_Exercise_9_TU_Task5();

int main() {
    int opcion;

    std::cout << "===== Proyecto Computacion Grafica =====" << std::endl;
    std::cout << "1. B1T1 - Ventana inicial" << std::endl;
    std::cout << "2. FirstTriangle - Primer triangulo" << std::endl;
    std::cout << "3. C2_2D_Sqare_EBO - Cuadrado con EBO" << std::endl;
    std::cout << "4. C2_Exercise_1 - Dos triángulos" << std::endl;
    std::cout << "5. C2_Exercise_2 - Dos triángulos con dos VAOs" << std::endl;
    std::cout << "6. C2_Exercise_3 - Dos triángulos con dos fragment shaders" << std::endl;
    std::cout << "7. C2_Exercise_4_Shader_simple - Shader simple" << std::endl;
    std::cout << "8. C2_Exercise_5_ShaderColorTime - Shader con color tiempo" << std::endl;
    std::cout << "9. C2_Exercise_6_ShaderVertexAttri - Atributos de vértice" << std::endl;
    std::cout << "10. B1T3 - Octógono con colores" << std::endl;
    std::cout << "11. C2_Exercise_7_SC_Task3 - Shader con offset" << std::endl;
    std::cout << "12. C2_Exercise_7_SC_Task4 - Shader con animacion" << std::endl;
    std::cout << "13. C2_Exercise_7_ShaderClass - Shader usando clase Shader" << std::endl;
    std::cout << "14. B1P2 - Figura 3 con shaders y animacion" << std::endl;
	std::cout << "15. C2_Exercise_8_TexureIntro - Introducción a texturas" << std::endl;
    std::cout << "16. C2_Exercise_9_TexureUnits - Unidades de textura" << std::endl;
    std::cout << "17. C2_Exercise_9_TU_Task3 - Textura con coordenadas mayores a 1" << std::endl;
    std::cout << "18. C2_Exercise_9_TU_Task4 - Textura con diferentes parametros de wrapping y filtering" << std::endl;
    std::cout << "19. C2_Exercise_9_TU_Task5 - Textura con parametros avanzados" << std::endl;
    std::cout << "0. Salir" << std::endl;

    std::cout << "Selecciona una opcion: ";
    std::cin >> opcion;

    switch (opcion) {

    case 1:  B1T1(); break;
    case 2:  FirstTriangle(); break;
    case 3:  C2_2D_Square_EBO(); break;
    case 4:  C2_Exercise_1(); break;
    case 5:  C2_Exercise_2(); break;
    case 6:  C2_Exercise_3(); break;
    case 7:  C2_Exercise_4_Shader_simple(); break;
    case 8:  C2_Exercise_5_ShaderColorTime(); break;
    case 9:  C2_Exercise_6_ShaderVertexAttri(); break;
    case 10: B1T3(); break;
    case 11: C2_Exercise_7_SC_Task3();break;
    case 12: C2_Exercise_7_SC_Task4();break;
    case 13: C2_Exercise_7_ShaderClass();break;
	case 14: B1P2(); break;
	case 15: C2_Exercise_8_TexureIntro(); break;
	case 16: C2_Exercise_9_TexureUnits(); break;
	case 17: C2_Exercise_9_TU_Task3(); break;   
	case 18: C2_Exercise_9_TU_Task4(); break;
	case 19: C2_Exercise_9_TU_Task5(); break;

    case 0:
        std::cout << "Saliendo del programa..." << std::endl;
        return 0;

    default:
        std::cout << "Opción no válida" << std::endl;
        break;
    }

    std::cout << "Presiona ENTER para salir...";
    std::cin.ignore();
    std::cin.get();
    return 0;
}

