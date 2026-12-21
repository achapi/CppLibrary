(() => {
    const button = document.getElementById("expanded-copy");
    const source = document.getElementById("expanded-copy-source");
    const status = document.getElementById("copy-status");
    if (!button || !source || !status) return;

    button.disabled = false;
    button.addEventListener("click", async () => {
        try {
            if (navigator.clipboard && window.isSecureContext) {
                try {
                    await navigator.clipboard.writeText(source.value);
                    status.textContent = "コピーしました";
                    return;
                } catch (_) {
                    // Try the fallback if clipboard permission is denied.
                }
            }
            const input = document.createElement("textarea");
            input.value = source.value;
            input.style.position = "fixed";
            input.style.opacity = "0";
            document.body.appendChild(input);
            try {
                input.select();
                if (!document.execCommand("copy")) throw new Error("copy failed");
            } finally {
                input.remove();
                button.focus();
            }
            status.textContent = "コピーしました";
        } catch (_) {
            status.textContent = "コピーできませんでした。ソースのダウンロードをご利用ください。";
        }
    });
})();
