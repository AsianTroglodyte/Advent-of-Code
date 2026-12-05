puzzle_input = "iwrupvqb"

# corresponding abcdef609043. number added: 609043
test_input = "pqrstuv"

# hex_encodings = [letter.encode('utf-8').hex() for letter in test_input]
hex_encodings = test_input.encode('utf-8').hex()

print(hex_encodings)

def MD5_hash_generator(input_str: str):
    print("bruh")