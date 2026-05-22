# Bewegende Bal Met Transparant Scherm

Bal die groter en kleiner wordt.

Gebruikt raylib met python.

Installeren met `uv`:

```bash
uv # Om raylib te installeren
uv run main.py # Om het programma te starten
```

![voorbeeld](./screenshot.png)

## Belangrijke Code

```python
# Importeer raylib
from pyray import *
# ...
# Configureer dat het scherm transparant is en geen rand heeft
set_config_flags(FLAG_WINDOW_TRANSPARENT | FLAG_WINDOW_UNDECORATED)
# De flags moeten voor de `init_window` komen!
init_window(BREEDTE, HOOGTE, "Moving ball")
# ...
while not window_should_close():
    # ...
    begin_drawing()
    # We tekenen een transparante achtergrond
    # Als je hier gewoon WHITE had gezet, zou het scherm ook niet transparant zijn
    clear_background(BLANK)
    # ...
    end_drawing()

close_window()
```
