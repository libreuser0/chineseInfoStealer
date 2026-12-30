FROM gcc:15-bookworm AS build

WORKDIR /src

COPY main.c Makefile ./

RUN make

FROM debian:bookworm-slim

COPY --from=build /src/main /usr/local/bin/infostealer

USER 65532:65532

ENTRYPOINT ["infostealer"]
