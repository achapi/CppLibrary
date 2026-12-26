(() => {
  const main = document.querySelector('main');
  // Kramdown can emit either math/tex scripts or delimited TeX.
  for (const node of main.querySelectorAll('script[type^="math/tex"]')) {
    const delimiter = node.type.includes('display') ? '$$' : '$';
    node.replaceWith(document.createTextNode(delimiter + node.textContent + delimiter));
  }
  if (window.renderMathInElement) {
    renderMathInElement(main, {
      delimiters: [
        { left: '$$', right: '$$', display: true },
        { left: '\\[', right: '\\]', display: true },
        { left: '\\(', right: '\\)', display: false },
        { left: '$', right: '$', display: false }
      ],
      ignoredTags: ['script', 'noscript', 'style', 'textarea', 'pre', 'code'],
      throwOnError: false
    });
  }

  const article = document.getElementById('reference');
  if (!article) return;
  const bundled = document.getElementById('bundled');
  const include = article.querySelector('p > code:only-child');
  if (bundled && include && include.textContent.startsWith('#include ') &&
      include.parentNode.textContent.trim() === include.textContent) {
    bundled.after(include.parentNode);
  }
  let samples = false;
  for (const element of article.querySelectorAll('h2, pre')) {
    if (element.tagName === 'H2') {
      samples = element.textContent.trim().startsWith('使用例');
      continue;
    }
    if (!samples || !window.ace) continue;
    const block = element.closest('div.highlighter-rouge') || element;
    const editorNode = document.createElement('div');
    editorNode.className = 'sample-code';
    editorNode.setAttribute('aria-label', 'C++ 使用例');
    block.before(editorNode);
    const editor = ace.edit(editorNode);
    editor.setOptions({ readOnly: true, maxLines: Infinity, showPrintMargin: true });
    editor.session.setMode('ace/mode/c_cpp');
    editor.setValue(element.textContent, -1);
    editor.resize();
    block.remove();
  }
})();
