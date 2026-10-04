#ifndef PT4H
#define PT4H

#include <stdlib.h>
#include <stddef.h>
#include <stdbool.h>
#include <wchar.h>

struct Node;

struct Node
{
  int Data;
  struct Node *Next;
  struct Node *Prev;
  struct Node *Left;
  struct Node *Right;
  struct Node *Parent;
};

typedef struct Node TNode;
typedef struct Node *PNode;

void DeleteNode(PNode p);

void Task(const char *Name);

void PutB(bool a);
void PutN(int a);
void PutD(double a);
void PutC(char a);
void PutS(const char *a);
void PutP(PNode a);

void GetB(bool *a);
void GetN(int *a);
void GetD(double *a);
void GetC(char *a);
void GetS(char *a);
void GetP(PNode *a);

void ShowB(bool b);
void ShowN(int n);
void ShowD(double d);
void ShowC(char c);
void ShowS(const char *s);
void Show(const char *cmt);
void ShowW(const wchar_t *cmt);

void ShowLineB(bool b);
void ShowLineN(int n);
void ShowLineD(double d);
void ShowLineC(char c);
void ShowLineS(const char *s);
void ShowLine(const char *cmt);
void ShowLineW(const wchar_t *cmt);

void PutArrN(int *a, int n);
void PutArrD(double *a, int n);
void PutArrC(char *a, int n);
void PutArrS(void *a, int n, int dim2);
void GetArrN(int *a, int n);
void GetArrD(double *a, int n);
void GetArrC(char *a, int n);
void GetArrS(void *a, int n, int dim2);
void ShowArrN(int *a, int n);
void ShowArrD(double *a, int n);
void ShowArrC(char *a, int n);
void ShowArrS(void *a, int n, int dim2);

void PutMatrN(void *a, int m, int n, int dim2);
void PutMatrD(void *a, int m, int n, int dim2);
void GetMatrN(void *a, int m, int n, int dim2);
void GetMatrD(void *a, int m, int n, int dim2);
void ShowMatrN(void *a, int m, int n, int dim2);
void ShowMatrD(void *a, int m, int n, int dim2);

void RuAnsi(char *result, const wchar_t *source);

void SetPrecision(int n);
void SetWidth(int n);
void HideTask(void);

void Solve(void);
void PTManager_start(void);
void PTManager_free(void);

int main(void)
{
  PTManager_start();
  Solve();
  PTManager_free();
  return 0;
}

#endif