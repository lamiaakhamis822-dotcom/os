
FROM gcc:14

WORKDIR /app

COPY main.cpp .

RUN g++ main.cpp -o student_app

CMD ["./student_app"]
