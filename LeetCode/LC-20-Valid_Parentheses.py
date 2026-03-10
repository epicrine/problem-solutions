def main():
    s: string = input()

    openParanthesis = false
    openSquareBracket = false
    openCurlyBracket = false

    for char in s:
        if char == "(":
            openParanthesis = true
        if char == "[":
            openSquareBracket = true
        if char == "{":
            openCurlyBracket = true





main()