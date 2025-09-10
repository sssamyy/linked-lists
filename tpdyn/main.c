#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct node
{
	int data;
	struct node* next;
}node;

node* multiples(int val,int choix)
{
	fflush(stdin);
	node *p1,*p2, *head;
	int z;
	printf("le nombre de multiples souhaite=");
	scanf("%d",&z);
	if(choix == 1)
	{
		head=NULL;

		for(int i=1;i<=z;i++)
		{
			p1=(node*)malloc(sizeof(node));
			p1->data=(i-1)*val;
			p1->next=head;
			head=p1;
		}
	}else
	{
		head=NULL;
		for(int i=1;i<=z;i++)
		{
			p1=(node*)malloc(sizeof(node));
			p1->data=(i-1)*val;
			p1->next=NULL;
			if(head==NULL)
			{
				head=p1;
				p2=p1;
			}
			else
			{
				p2->next=p1;
				p2=p1;
			}
		}
	}
	return(head);

}
void affichage(node* l)
{
	node* p;
	p=l;
	while(p!=NULL)
	{
		printf("%d->",p->data);
		p=p->next;
	}printf("NULL");
}

typedef struct nbr
{
	int paire;
	int impaire;
}nbr;

nbr compteur(node*l)
{
	node*p=l;
	nbr E;
	E.impaire=0;
	E.paire=0;
	while(p!=NULL)
	{

		if(p->data%2==0)
		{
			E.paire++;
		}else
		E.impaire++;
		p=p->next;
	}
	return(E);
}
node* supprimer(node*l,int val)
{
	node*p1,*p2;
	p1=l;
	int k=0;

	//suppression
	if(l->data==val)
	{
		p2=l;
		l=l->next;
		free(p2);
	}else
	{
		while(p1!=NULL && p1->data!=val)
		{
			p2=p1;
			p1=p1->next;
		}
		if(p1!=NULL)
		{
			p2->next=p1->next;
			free(p1);
		}
	}
	return l;
}
node*minimum(node*l)
{
	node*element=l;
	while(l!=NULL)
	{
		if(l->data<element->data)
		element=l;
		l=l->next;
	}
	node*m=element;
	m->next=NULL;
	return(m);
}

int main()
{
	node*LISTE; int val;int choix;
	printf("val=");
	scanf("%d",&val);
	printf("\nchoisissez la politique de creation de la liste:\ntaper 1 pour une insertion a la tete ou 2 pour une insertion a la queue\n");
	scanf("%d",&choix);
	LISTE=multiples(val,choix);
	affichage(LISTE);
	//paire,impaire
	nbr K;
	K=compteur(LISTE);
	printf("\nnombre d'element paire = %d",K.paire);
	printf("\nnombre d'element impaire = %d",K.impaire);
	//supression
	int r;
	printf("\nla valeur a supprimer=");
	scanf("%d",&r);

	printf("\naffichage avant suppression\n");
	affichage(LISTE);
	supprimer(LISTE,r);
	printf("\naffichage après suppression\n");
	affichage(LISTE);
	//creation d'une deuxieme liste pour tester le fusionnement
	node*LISTEE;
	printf("\n\nval=");
	scanf("%d",&val);
	printf("\nchoisissez la politique de creation de la liste 2:\ntaper T pour une insertion a la tete ou Q pour une insertion a la queue\n");
	scanf("% c",&choix);
	LISTEE=multiples(val,choix);
	affichage(LISTEE);
	affichage(minimum(LISTEE));

}
