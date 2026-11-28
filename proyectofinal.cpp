#include <iostream>

using namespace std;

struct Evaluaciones{
    string nombre;
    float nota;
    float porcentaje;
};

struct Estudiante{
    string nombre;
    string cedula;
    Evaluaciones notas[5];
    
};

void registrarestudiante (Estudiante estudiantes[], int &totalestudiantes){
    int cantidad;
    cout <<"Cuantos estudiantes desea ingresar?: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad ; i++){
        cout <<"Ingrese el nombre del estudiante " << totalestudiantes + 1 << ": ";
        cin >> estudiantes[totalestudiantes].nombre;
        cout <<"Ingrese la cedula del estudiante: ";
        cin >> estudiantes[totalestudiantes].cedula;

        totalestudiantes ++;
    };
};
void registrocalificaciones (Estudiante estudiantes[], int totalestudiantes){
    int numEstudiante;
    float sumaporcentaje;

    for (int i = 0; i < totalestudiantes; i ++){
        cout << i + 1 << ". " << estudiantes[i].nombre << endl;
    }

    cout <<"Seleccione el estudiante: " << endl;
    cin >> numEstudiante;
    int pos = numEstudiante - 1;

    sumaporcentaje = 0;

    for (int j = 0; j < 5; j++){
        if (sumaporcentaje < 100) {
            cout <<"Ingrese el tipo de evaluacion: ";
            cin >> estudiantes[pos].notas[j].nombre;

            cout <<"Ingrese la nota obtenida: ";
            cin >> estudiantes[pos].notas[j].nota;

            while (estudiantes[pos].notas[j].nota < 0 || estudiantes[pos].notas[j].nota > 5){
                cout << "Error, nota invalida (0 a 5). Ingresela nuevamente: ";
                cin >> estudiantes[pos].notas[j].nota;
            }

            cout <<"Ingrese el porcentaje de la nota ingresada: ";
            cin >> estudiantes[pos].notas[j].porcentaje;

            while (sumaporcentaje + estudiantes[pos].notas[j]. porcentaje > 100 || estudiantes [pos].notas[j].porcentaje <= 0){
                cout <<"Error, el porcentaje final no es valido, ingreselo nuevamente.";
                cin >> estudiantes[pos].notas[j].porcentaje;
            }

            sumaporcentaje = sumaporcentaje + estudiantes[pos].notas[j].porcentaje;
        } else{
            estudiantes[pos].notas[j].nombre = "N/A";
            estudiantes[pos].notas[j].nota = 0;
            estudiantes[pos].notas[j].porcentaje = 0;
        }

    }
};

void mostrarestudiante (Estudiante estudiantes[], int totalestudiantes){
    cout <<"Lista de estudiantes registrados" << endl;
    for (int i = 0; i < totalestudiantes; i++){
        cout << i + 1 << ". " << estudiantes[i].nombre << ", " << estudiantes[i].cedula << endl;
    }
};

void mostrarnotas (Estudiante estudiantes[], int totalestudiantes){
    int numEstudiante;

    for (int i = 0; i < totalestudiantes; i++){
        cout << i + 1 << ". " << estudiantes[i].nombre << endl;
    }

    cout <<"Seleccione el estudiante: ";
    cin >> numEstudiante;
    int pos = numEstudiante - 1;

    cout <<"Notas de: " << estudiantes[pos].nombre << ": " << endl;
    for (int j = 0; j < 5; j++){
        if (estudiantes[pos].notas[j].porcentaje > 0){
            cout <<"- " << estudiantes[pos].notas[j].nombre;
            cout <<"Nota: " << estudiantes[pos].notas[j].nota;
            cout <<"Porcetaje: " << estudiantes[pos].notas[j].porcentaje << "%" << endl;
        }
    }
};

void consultarresultado (Estudiante estudiantes[], int totalestudiantes){
    int numEstudiante;
    float definitiva = 0;

    for (int i = 0; i < totalestudiantes; i++){
        cout << i + 1 << ". " << estudiantes[i].nombre << endl;
    }

    cout <<"Seleccione el nombre.";
    cin >>numEstudiante;
    int pos = numEstudiante - 1;

    for (int j = 0; j < 5; j++){
        if (estudiantes[pos].notas[j].porcentaje > 0){
            definitiva = definitiva + (estudiantes[pos].notas[j].nota * (estudiantes[pos].notas[j].porcentaje / 100));
        }
    }

    cout <<"Estudiante: " << estudiantes[pos].nombre << endl;
    cout <<"Nota definitiva: " << definitiva << endl;
    cout <<"Desempeno: ";

    if (definitiva >= 0 && definitiva < 3.00){
        cout <<"Bajo" << endl;
    } else if (definitiva >= 3.0 && definitiva < 4.0){
        cout <<"Basico" << endl;
    } else if (definitiva >= 4.0 && definitiva < 4.8){
        cout <<"Alto" << endl;
    } else if (definitiva >= 4.7 && definitiva <= 5.0){
        cout <<"Superior" << endl;
    } else{
        cout << "El estudiante no tiene notas registradas";
    }
};

void corregirestudiante (Estudiante estudiantes[], int totalestudiantes){
    int numEstudiante, opciondato;

    for (int i = 0; i < totalestudiantes; i++){
        cout << i + 1 <<". " <<estudiantes[i].nombre <<", " << estudiantes[i].cedula << endl;
    }

    cout <<"Seleccione el estudiante a corregir.";
    cin >> numEstudiante;
    int pos = numEstudiante -1;

    cout <<"Que desea corregir? (1. Nombre/2.Cedula): ";
    cin >> opciondato;

    if (opciondato == 1){
        cout <<"Ingrese el nuevo nombre: ";
        cin >> estudiantes[pos].nombre;
    } else if (opciondato == 2){
        cout <<"Ingrese la nueva cedula: ";
        cin >> estudiantes[pos].cedula;
    } else{
        cout <<"Opcion no valida" << endl;
    }
};

void corregirnota (Estudiante estudiantes[], int totalestudiantes){
    int numEstudiante, numEvaluacion;

    for (int i = 0; i < totalestudiantes; i++){
        cout << i + 1 << ". " << estudiantes[i].nombre << endl;
    }

    cout << "Seleccione el estudiante: ";
    cin >> numEstudiante;
    int pos = numEstudiante - 1;

    cout << "Evaluaciones de " << estudiantes[pos].nombre << ":" << endl;

    for (int j = 0; j < 5; j++){
        if (estudiantes[pos].notas[j].porcentaje > 0){
            cout << j + 1 << ". " << estudiantes[pos].notas[j].nombre 
                 << " (Nota actual: " << estudiantes[pos].notas[j].nota << ")" << endl;
        }
    }   

    cout << "Seleccione el numero de la evaluacion a corregir: ";
    cin >> numEvaluacion;
    int posNota = numEvaluacion - 1;

    cout << "Ingrese la nueva nota (0 a 5): ";
    cin >> estudiantes[pos].notas[posNota].nota;

    while (estudiantes[pos].notas[posNota].nota < 0 || estudiantes[pos].notas[posNota].nota > 5){
        cout << "Nota invalida. Ingrese una nota entre 0 y 5: ";
        cin >> estudiantes[pos].notas[posNota].nota;
    }

    cout << "Nota actualizada correctamente." << endl;
};

int main(){
    int opcion;
    int totalestudiantes = 0;
    Estudiante estudiantes [100];
    do {
        cout <<"Menu de control de calificaciones: " << endl;
        cout <<"1. Registro de estudiantes." << endl;
        cout <<"2. Registro de calificaciones." << endl;
        cout <<"3. Mostrar estudiante." << endl;
        cout <<"4. Mostrar notas del estudiante." << endl;
        cout <<"5. Consultar resultado final." << endl;
        cout <<"6. Corregir datos de estudiante." << endl;
        cout <<"7. Corregir nota de estudiante." << endl;
        cout <<"0. Salir." << endl;
        cin >> opcion;

        switch (opcion) {
            case 1: registrarestudiante (estudiantes, totalestudiantes);
            break;
            case 2: registrocalificaciones (estudiantes, totalestudiantes);
            break;
            case 3: mostrarestudiante (estudiantes, totalestudiantes);
            break;
            case 4: mostrarnotas (estudiantes, totalestudiantes);
            break;
            case 5: consultarresultado (estudiantes, totalestudiantes);
            break;
            case 6: corregirestudiante (estudiantes, totalestudiantes);
            break;
            case 7: corregirnota (estudiantes, totalestudiantes);
            break;
            case 0: cout <<"Saliendo del programa" << endl;
            break;
            default: cout <<"Opcion no valida." << endl;

        }
    } while (opcion != 0);
    return 0;

}