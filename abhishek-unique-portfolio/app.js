/* Abhishek Unique Portfolio - app.js */

const notes = [
  {cat:'C', key:'printf', text:'C me output print karne ke liye: printf("Hello");', keywords:['print','output','function']},
  {cat:'C', key:'scanf', text:'Input read karne ke liye: scanf("%d", &x);', keywords:['input','read']},
  {cat:'C', key:'main()', text:'Program entry point: int main() { ... }', keywords:['entry','program']},
  {cat:'C++', key:'cout/cin', text:'C++ me output/input: cout << var;  cin >> var;', keywords:['iostream','input','output']},
  {cat:'C++', key:'STL Vector', text:'Dynamic array: vector<int> v;  v.push_back(x);', keywords:['stl','vector','dynamic']},
  {cat:'Python', key:'input()', text:'User input le sakte: s = input()', keywords:['read','input']},
  {cat:'Python', key:'list append', text:'List update: arr.append(value)', keywords:['list','append']},
  {cat:'JavaScript', key:'querySelector', text:'DOM select: document.querySelector("#id")', keywords:['dom','select']},
  {cat:'JavaScript', key:'addEventListener', text:'Events handle: el.addEventListener("click", fn)', keywords:['event','listener']},
  {cat:'HTML', key:'semantic tags', text:'Layout ke liye: header, nav, main, section, footer', keywords:['structure','layout']},
  {cat:'CSS', key:'flexbox', text:'1D layout: display:flex; align-items; justify-content', keywords:['layout','responsive']},
  {cat:'DSA', key:'Big-O', text:'Complexity representation: O(log n), O(n), O(n log n)', keywords:['complexity','performance']},
];

const chips = Array.from(document.querySelectorAll('[data-chip]'));
const noteList = document.getElementById('noteList');
const noteSearch = document.getElementById('noteSearch');

let activeCat = 'All';

function renderNotes(){
  const q = (noteSearch?.value || '').trim().toLowerCase();

  const filtered = notes.filter(n => {
    const catOk = activeCat === 'All' ? true : n.cat === activeCat;
    const text = (n.key + ' ' + n.text + ' ' + n.keywords.join(' ')).toLowerCase();
    const qOk = q ? text.includes(q) : true;
    return catOk && qOk;
  });

  if(!noteList) return;
  noteList.innerHTML = '';

  filtered.forEach(n => {
    const el = document.createElement('div');
    el.className = 'note';
    el.innerHTML = `
      <div class="k">${n.cat} • ${escapeHtml(n.key)}</div>
      <div class="t">${escapeHtml(n.text)}</div>
    `;
    noteList.appendChild(el);
  });

  const empty = document.getElementById('notesEmpty');
  if(empty){
    empty.style.display = filtered.length ? 'none' : 'block';
  }
}

function escapeHtml(str){
  return String(str)
    .replaceAll('&','&amp;')
    .replaceAll('<','<')
    .replaceAll('>','>')
    .replaceAll('"','"')
    .replaceAll("'",'&#039;');
}

chips.forEach(ch => {
  ch.addEventListener('click', () => {
    chips.forEach(x => x.classList.remove('active'));
    ch.classList.add('active');
    activeCat = ch.getAttribute('data-chip') || 'All';
    renderNotes();
  });
});

if(noteSearch){
  noteSearch.addEventListener('input', renderNotes);
}

// Skill Map
const skillCards = Array.from(document.querySelectorAll('[data-skill]'));
const skillSummary = document.getElementById('skillSummary');

const skillData = {
  HTML: {tag:'Structure', points:['Semantic HTML', 'SEO-friendly headings']},
  CSS: {tag:'Design', points:['Responsive layouts', 'Animations (lightweight)']},
  'JavaScript': {tag:'Logic', points:['DOM & events', 'Client-side interactivity']},
  Python: {tag:'Automation', points:['Scripting', 'Problem solving']},
  'C/C++': {tag:'Core', points:['DSA fundamentals', 'Efficiency thinking']},
  SQL: {tag:'Data', points:['Queries', 'Relationships']},
  'Git': {tag:'Workflow', points:['Version control', 'Collaboration']},
  'UI/UX': {tag:'Experience', points:['Readable design', 'User flow']},
  React: {tag:'UI', points:['Components', 'Reusable patterns']},
};

function setActiveSkill(el){
  skillCards.forEach(x => x.classList.remove('active'));
  el.classList.add('active');

  const name = el.getAttribute('data-skill');
  const d = skillData[name];
  if(skillSummary && d){
    skillSummary.innerHTML = `
      <div class="badge">${escapeHtml(name)} • ${escapeHtml(d.tag)}</div>
      <div class="list">
        ${d.points.map(p => `<div>• ${escapeHtml(p)}</div>`).join('')}
      </div>
    `;
  }
}

skillCards.forEach(el => {
  el.addEventListener('click', () => setActiveSkill(el));
});

// DSA Explorer interaction: show matching example based on Big-O
const dsaButtons = Array.from(document.querySelectorAll('[data-dsa]'));
const dsaOutput = document.getElementById('dsaOutput');

const dsaMap = {
  'O(1)': {title:'Constant Time', ex:'Hash lookup / simple array index access.'},
  'O(log n)': {title:'Logarithmic', ex:'Binary Search on sorted arrays.'},
  'O(n)': {title:'Linear Time', ex:'Single pass through an array.'},
  'O(n log n)': {title:'Quasi-linear', ex:'Merge Sort / Heap Sort patterns.'},
  'O(n^2)': {title:'Quadratic Time', ex:'Nested loops (e.g., simple sorting by comparisons)'}
};

dsaButtons.forEach(b => {
  b.addEventListener('click', () => {
    const k = b.getAttribute('data-dsa');
    const d = dsaMap[k];
    if(d && dsaOutput){
      dsaOutput.innerHTML = `
        <div class="badge">${escapeHtml(k)}</div>
        <h3 style="margin-top:10px">${escapeHtml(d.title)}</h3>
        <p style="color:var(--muted);line-height:1.7">Example: ${escapeHtml(d.ex)}</p>
      `;
    }
  });
});

// Init default states
window.addEventListener('DOMContentLoaded', () => {
  // default chip
  const allChip = chips.find(c => c.getAttribute('data-chip') === 'All');
  if(allChip){
    allChip.classList.add('active');
    activeCat = 'All';
  }
  renderNotes();

  // default skill
  const firstSkill = skillCards[0];
  if(firstSkill) setActiveSkill(firstSkill);
});

