FROM ubuntu:20.04

ENV DEBIAN_FRONTEND=noninteractive
RUN apt-get update \
    && apt-get install -y --no-install-recommends \
       gcc gcc-multilib libc6-dev-i386 gdb make python3 python3-pip \
       python3-dev file binutils \
    && python3 -m pip install --no-cache-dir pwntools \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /lab
COPY . /lab

CMD ["bash"]

