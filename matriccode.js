const inputReader = require('readline-sync');

function inputMatrixData(rowCount) {
    const grid = [];
    for (let r = 0; r < rowCount; r++) {
        const rawInput = inputReader.question(`Enter row ${r + 1}: `);
        grid.push(rawInput.trim().split(/\s+/).map(Number));
    }
    return grid;
}

function displayFormattedGrid(grid) {
    const colCount = grid[0].length;
    const colWidths = new Array(colCount).fill(0);

    for (let r = 0; r < grid.length; r++) {
        for (let c = 0; c < colCount; c++) {
            const charCount = String(grid[r][c]).length;
            if (charCount > colWidths[c]) {
                colWidths[c] = charCount;
            }
        }
    }

    for (let r = 0; r < grid.length; r++) {
        const formattedRow = [];
        for (let c = 0; c < colCount; c++) {
            formattedRow.push(String(grid[r][c]).padStart(colWidths[c]));
        }
        console.log(formattedRow.join(' '));
    }
}

function computeTranspose(grid) {
    const totalRows = grid.length;
    const totalCols = grid[0].length;
    const transposedGrid = [];

    for (let c = 0; c < totalCols; c++) {
        const constructedRow = [];
        for (let r = 0; r < totalRows; r++) {
            constructedRow.push(grid[r][c]);
        }
        transposedGrid.push(constructedRow);
    }

    return transposedGrid;
}

function computeSumMatrices(firstGrid, secondGrid) {
    const totalRows = firstGrid.length;
    const totalCols = firstGrid[0].length;
    const combinedGrid = [];

    for (let r = 0; r < totalRows; r++) {
        const constructedRow = [];
        for (let c = 0; c < totalCols; c++) {
            constructedRow.push(firstGrid[r][c] + secondGrid[r][c]);
        }
        combinedGrid.push(constructedRow);
    }

    return combinedGrid;
}

function computeProductMatrices(firstGrid, secondGrid) {
    const rowsGrid1 = firstGrid.length;
    const colsGrid1 = firstGrid[0].length;
    const colsGrid2 = secondGrid[0].length;
    const productGrid = [];

    for (let r = 0; r < rowsGrid1; r++) {
        const constructedRow = [];
        for (let c = 0; c < colsGrid2; c++) {
            let sumProduct = 0;
            for (let k = 0; k < colsGrid1; k++) {
                sumProduct += firstGrid[r][k] * secondGrid[k][c];
            }
            constructedRow.push(sumProduct);
        }
        productGrid.push(constructedRow);
    }

    return productGrid;
}

function startMatrixOperations() {
    console.log('=== Part A: Transpose a Matrix ===');
    let rowNum = inputReader.questionInt('Enter number of rows: ');
    let colNum = inputReader.questionInt('Enter number of columns: ');
    let primaryGrid = inputMatrixData(rowNum);
    console.log('Original Matrix:');
    displayFormattedGrid(primaryGrid);
    console.log('Transposed Matrix:');
    displayFormattedGrid(computeTranspose(primaryGrid));

    console.log();
    console.log('=== Part B: Add Two Matrices ===');
    rowNum = inputReader.questionInt('Enter number of rows: ');
    colNum = inputReader.questionInt('Enter number of columns: ');
    console.log('Matrix A:');
    const matrixOne = inputMatrixData(rowNum);
    console.log('Matrix B:');
    const matrixTwo = inputMatrixData(rowNum);
    console.log('Sum:');
    displayFormattedGrid(computeSumMatrices(matrixOne, matrixTwo));

    console.log();
    console.log('=== Part C: Multiply Two Matrices ===');
    const rowCountA = inputReader.questionInt('Enter rows of Matrix A: ');
    const colCountA = inputReader.questionInt('Enter columns of Matrix A (= rows of Matrix B): ');
    const colCountB = inputReader.questionInt('Enter columns of Matrix B: ');
    console.log('Matrix A:');
    const multMatrixA = inputMatrixData(rowCountA);
    console.log('Matrix B:');
    const multMatrixB = inputMatrixData(colCountA);
    console.log('Product:');
    displayFormattedGrid(computeProductMatrices(multMatrixA, multMatrixB));
}

startMatrixOperations();
