FROM ubuntu:24.04

RUN apt-get update && apt-get install -y \
    libelf1 \
    libstdc++6 \
    && rm -rf /var/lib/apt/lists/*

# Copy the entire source tree (runtime files + prebuilt binaries)
COPY . /opt/uqbt/

# Make binaries executable
RUN chmod +x /opt/uqbt/uqbt-sparc2c /opt/uqbt/uqbt-pent2sparc 2>/dev/null || true

# Tools must run from the source tree dir (they load ./include/common.hs etc.)
WORKDIR /opt/uqbt

# Convenience wrappers so tools are on PATH
RUN echo '#!/bin/sh\ncd /opt/uqbt && exec ./uqbt-sparc2c "$@"' > /usr/local/bin/uqbt-sparc2c && \
    echo '#!/bin/sh\ncd /opt/uqbt && exec ./uqbt-pent2sparc "$@"' > /usr/local/bin/uqbt-pent2sparc && \
    chmod +x /usr/local/bin/uqbt-sparc2c /usr/local/bin/uqbt-pent2sparc

CMD ["/bin/bash"]
