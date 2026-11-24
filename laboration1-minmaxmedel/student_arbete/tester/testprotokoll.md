# Testprotokoll

## Syfte

Börja med små testfall där du själv kan beräkna rätt resultat. På så sätt jämför du programmet med ett resultat som har bestämts oberoende av programmet. Detta arbetssätt förbereder dig för automatiserad testning med testramverk som `unittest`.

Dokumentera minst tre egna testfall. Välj testfallen så att de tillsammans undersöker  **olika egenskaper och situationer** , exempelvis ett normalfall, ett gränsfall och ett specialfall. För varje testfall ska du ange:

* vilka indata som används,
* vilket resultat du förväntar dig,
* vilket resultat programmet ger,
* om testet är godkänt eller inte.

---

## Eget test 1

**Vad vill du kontrollera med testet?**
Att positiva heltal fungerar
**Indata:**
12 34 5 
**Förväntat minimum:**
5
**Förväntat maximum:**
34
**Förväntat medelvärde:**
17
**Programmets resultat:**
5 34 samt 17
**Godkänt:** Ja / Nej
JA
---

## Eget test 2

**Vad vill du kontrollera med testet?**
Bara negativa tal
**Indata:**
-3 -5 -5 
**Förväntat minimum:**
-5
**Förväntat maximum:**
-3
**Förväntat medelvärde:**
4,33
**Programmets resultat:**
-5 -3 samt 4,33
**Godkänt:** Ja / Nej
Ja
---

## Eget test 3

**Vad vill du kontrollera med testet?**
Testade med bara ett värde som var 3 för att se att programmet kan hantera ett enkelt värde.
**Indata:**
3
**Förväntat minimum:**
3
**Förväntat maximum:**
3
**Förväntat medelvärde:**
3
**Programmets resultat:**
3
**Godkänt:** Ja / Nej
Ja
---
## Eget test 4

**Vad vill du kontrollera med testet?**
Testade med float värden som har decimaler
**Indata:**
3.5 5 4.5
**Förväntat minimum:**
3.5
**Förväntat maximum:**
5
**Förväntat medelvärde:**
4,3333
**Programmets resultat:**
3
**Godkänt:** Ja / Nej
Nej
fixade med att ändra ints till float
---

# Slutlig körning med values.txt

När de små testerna är godkända kör du:

```bash
./minmax < data/values.txt
```

Dokumentera programmets resultat:

**Minimum:**
-8
**Maximum:**
991
**Medelvärde:**
489.153
## Kort slutsats
Det är väl rimligt att anta att programmet fungerar korrekt eftersom att vi har gjort fyra tester. Dessa tester innehåller de fall som känns rimliga i labben, alltså inte  de specialfall som kan uppstå som tex e, pi eller komplexa tal. 
