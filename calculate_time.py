def read_file(filename: str):
    with open(filename, "r") as file:
        data = file.read()
    return data


def parse_diario(filename: str):
    diario = []
    for line in read_file(filename).split("\n"):
        line = line.lstrip()
        if len(line) == 0 or line.startswith("//"):
            continue

        try:
            date, range_time, *title = line.split("-")
        except ValueError as e:
            print(f"Error on parse: {line}")
            continue

        date = date.strip().removeprefix("Dia ").strip()
        range_time = range_time.strip().split(" ")
        range_time = (range_time[0], range_time[-1])
        if range_time[1] == "até":
            range_time = (range_time[0], None)
        title = "-".join(title).strip()

        diario.append({"date": date, "range": range_time, "title": title})

    return diario


def difftime(t1, t2):
    if t2 is None:
        return 0
    h, m = t1.split("h")
    t1 = int(h) * 60 + int(m)

    h, m = t2.split("h")
    t2 = int(h) * 60 + int(m)

    return t2 - t1


def get_time(diario):
    total = 0
    for a in diario:
        t1, t2 = a["range"]
        total += difftime(t1, t2)
    return total


diario = parse_diario("./diario_de_bordo.md")
rt = get_time(diario)
print(f"Time já feito: {rt // 60}h{rt % 60:02d}")
