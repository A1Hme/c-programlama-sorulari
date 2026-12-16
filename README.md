# C Programlama Soruları

C diline giriş düzeyinde dört sorunun çözümü.

| Dosya | Program | Örnek girdi | Örnek çıktı |
|---|---|---|---|
| [soru1_carpim.c](soru1_carpim.c) | Üç tam sayının çarpımı | `2 3 4` | `Çarpım: 24` |
| [soru2_buyuk_sayi.c](soru2_buyuk_sayi.c) | İki sayıdan büyük olanı bulma | `5 9` | `9 is larger.` |
| [soru3_tek_cift.c](soru3_tek_cift.c) | Tek / çift kontrolü | `7` | `The number is odd.` |
| [soru4_cember_cevresi.c](soru4_cember_cevresi.c) | Çemberin çevresi (pi = 3.14) | `5` | `Çemberin çevresi: 31.40` |

## Derleme ve çalıştırma

```bash
gcc -std=c99 -Wall -Wextra soru1_carpim.c -o soru1
./soru1
```

Windows'ta çalıştırmak için `.\soru1.exe` yazın. Diğer sorular için dosya adını değiştirmeniz yeterlidir.

## Notlar

- 2. ve 3. soruda istendiği gibi yalnızca tek seçimli `if` kullanılmıştır; `else` yoktur.
- `#ifdef _WIN32` satırları, Windows konsolunda Türkçe karakterlerin düzgün görünmesi içindir.
- Programlar geçerli sayı girildiğini varsayar. 1. soruda sonuç `int` sınırını (yaklaşık ±2,1 milyar) aşmamalıdır.
