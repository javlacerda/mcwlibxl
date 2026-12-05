# MCWLibXL

**MCWLibXL** is an Omnis Studio external object that wraps the [LibXL](https://www.libxl.com/) library, providing a straightforward interface for reading and writing Excel files (`.xls` and `.xlsx`) directly from Omnis applications.

---

## Features

- Create and save Excel workbooks in XLS and XLSX formats
- Read existing Excel files
- Read and write strings, numbers, booleans, dates, times, and date/times
- Write formulas to cells
- Manage multiple sheets (add, select by name or index, list all)
- Insert rows and columns
- Full cell formatting support: fonts, colours, alignment, borders, fill patterns
- Control gridlines display and text rotation
- Navigate data ranges (first/last row and column)

---

## Methods

### Workbook

| Method | Signature | Description |
|---|---|---|
| `$createbook` | `$createbook()` | Creates a new Excel book in XLS format |
| `$createxmlbook` | `$createxmlbook()` | Creates a new Excel book in XLSX format |
| `$loadbook` | `$loadbook(name)` | Reads an Excel book from a file |
| `$savebook` | `$savebook(name)` | Saves the Excel book to a file |
| `$releasebook` | `$releasebook()` | Destroys the Excel book and frees memory |
| `$geterrormessage` | `$geterrormessage()` | Returns the last error message |

### Sheets

| Method | Signature | Description |
|---|---|---|
| `$addsheet` | `$addsheet(name)` | Creates a new sheet in the Excel book |
| `$selectsheet` | `$selectsheet(name)` | Selects a sheet by name |
| `$selectsheetbyindex` | `$selectsheetbyindex(index)` | Selects a sheet by its index |
| `$getsheetnames` | `$getsheetnames(list)` | Returns a list with all sheet names |
| `$getactivesheet` | `$getactivesheet(name)` | Returns the name of the current sheet |
| `$getactivesheetindex` | `$getactivesheetindex(index)` | Returns the index of the current sheet |

### Reading Cells

| Method | Signature | Description |
|---|---|---|
| `$readstr` | `$readstr(row,col,text)` | Reads a cell as text (numbers and booleans are converted to text) |
| `$readnum` | `$readnum(row,col,num)` | Reads a numeric value from a cell |
| `$readbool` | `$readbool(row,col,bool)` | Reads a boolean value from a cell |
| `$readdate` | `$readdate(row,col,day,month,year)` | Reads a date from a cell |
| `$readtime` | `$readtime(row,col,hours,minutes,seconds)` | Reads a time from a cell |
| `$readdatetime` | `$readdatetime(row,col,day,month,year,hours,minutes,seconds)` | Reads a date/time from a cell |
| `$getcelltype` | `$getcelltype(row,col,celltype)` | Returns the data type of a cell (see Cell Type Constants) |

### Writing Cells

| Method | Signature | Description |
|---|---|---|
| `$writestr` | `$writestr(row,col,text)` | Writes a string to a cell |
| `$writenum` | `$writenum(row,col,num)` | Writes a numeric value to a cell |
| `$writebool` | `$writebool(row,col,bool)` | Writes a boolean value to a cell |
| `$writeformula` | `$writeformula(row,col,formula)` | Writes a formula to a cell |
| `$writedate` | `$writedate(row,col,day,month,year)` | Writes a date to a cell |
| `$writetime` | `$writetime(row,col,hours,minutes,seconds)` | Writes a time to a cell |
| `$writedatetime` | `$writedatetime(row,col,day,month,year,hours,minutes,seconds)` | Writes a date/time to a cell |

### Navigation

| Method | Signature | Description |
|---|---|---|
| `$getfirstrow` | `$getfirstrow(row)` | Returns the first row containing data |
| `$getlastrow` | `$getlastrow(row)` | Returns the last row containing data |
| `$getfirstcol` | `$getfirstcol(col)` | Returns the first column containing data |
| `$getlastcol` | `$getlastcol(col)` | Returns the last column containing data |
| `$insertrow` | `$insertrow(start,end)` | Inserts one or more rows between start and end |
| `$insertcol` | `$insertcol(start,end)` | Inserts one or more columns between start and end |

### Formatting

Formats and fonts are created by name, activated, configured, and then applied to subsequent write operations.

| Method | Signature | Description |
|---|---|---|
| `$addformat` | `$addformat(name)` | Creates a format with the specified name |
| `$setformat` | `$setformat(name)` | Selects and activates a format by name |
| `$unsetformat` | `$unsetformat()` | Clears the current format |
| `$setalignh` | `$setalignh(type)` | Sets horizontal alignment (see Alignment Constants) |
| `$setalignv` | `$setalignv(type)` | Sets vertical alignment (see Alignment Constants) |
| `$setborder` | `$setborder(type)` | Sets the border style for all sides |
| `$setbordercolor` | `$setbordercolor(color)` | Sets the border color |
| `$setbordersides` | `$setbordersides(top,bottom,left,right)` | Sets border style individually per side |
| `$setpatternforegroundcolor` | `$setpatternforegroundcolor(color)` | Sets the foreground pattern color |
| `$setpatternbackgroundcolor` | `$setpatternbackgroundcolor(color)` | Sets the background pattern color |
| `$setfillpattern` | `$setfillpattern(pattern)` | Sets the fill pattern (see Fill Pattern Constants) |
| `$setrotation` | `$setrotation(value)` | Sets text rotation: 0–90 clockwise, 91–180 counter-clockwise, 255 vertical |
| `$setdisplaygridlines` | `$setdisplaygridlines(activate)` | Enables/disables gridlines display |
| `$addfont` | `$addfont(name)` | Creates a font with the specified name |
| `$setfont` | `$setfont(name)` | Selects and activates a font by name |
| `$unsetfont` | `$unsetfont()` | Clears the current font |
| `$setfontname` | `$setfontname(name)` | Sets the font face name |
| `$setfontsize` | `$setfontsize(size)` | Sets the font size |
| `$setfontcolor` | `$setfontcolor(color)` | Sets the font color (see Color Constants) |
| `$setfontitalic` | `$setfontitalic(activate)` | Enables/disables italic |
| `$setfontbold` | `$setfontbold(activate)` | Enables/disables bold |
| `$setfontunderline` | `$setfontunderline(activate)` | Enables/disables underline |
| `$setformatfont` | `$setformatfont(fontname)` | Associates a font with the current format |

---

## Constants

All constants are prefixed with `kMCW`.

### Cell Types

| Constant | Value | Description |
|---|---|---|
| `kMCWCellTypeEmpty` | 0 | Empty cell |
| `kMCWCellTypeNumber` | 1 | Numeric value |
| `kMCWCellTypeString` | 2 | Text value |
| `kMCWCellTypeBoolean` | 3 | Boolean value |
| `kMCWCellTypeBlank` | 4 | Blank cell |
| `kMCWCellTypeError` | 5 | Cell containing an error |

### Horizontal Alignment

| Constant | Value | Description |
|---|---|---|
| `kMCWAlignHGeneral` | 0 | General (default) |
| `kMCWAlignHLeft` | 1 | Left |
| `kMCWAlignHCenter` | 2 | Center |
| `kMCWAlignHRight` | 3 | Right |
| `kMCWAlignHJustify` | 4 | Justified |

### Vertical Alignment

| Constant | Value | Description |
|---|---|---|
| `kMCWAlignVTop` | 0 | Top |
| `kMCWAlignVCenter` | 1 | Center |
| `kMCWAlignVBottom` | 2 | Bottom |
| `kMCWAlignVJustify` | 3 | Justified |

### Border Styles

| Constant | Value | Description |
|---|---|---|
| `kMCWBorderStyleNone` | 0 | No border |
| `kMCWBorderStyleThin` | 1 | Thin |
| `kMCWBorderStyleMedium` | 2 | Medium |
| `kMCWBorderStyleDashed` | 3 | Dashed |
| `kMCWBorderStyleDotted` | 4 | Dotted |
| `kMCWBorderStyleThick` | 5 | Thick |
| `kMCWBorderStyleDouble` | 6 | Double |
| `kMCWBorderStyleHair` | 7 | Hairline |
| `kMCWBorderStyleMediumDashed` | 8 | Medium dashed |
| `kMCWBorderStyleDashDot` | 9 | Dash-dot |
| `kMCWBorderStyleMediumDashDot` | 10 | Medium dash-dot |
| `kMCWBorderStyleDashDotDot` | 11 | Dash-dot-dot |
| `kMCWBorderStyleMediumDashDotDot` | 12 | Medium dash-dot-dot |
| `kMCWBorderStyleSlantDashDot` | 13 | Slanted dash-dot |

### Fill Patterns

| Constant | Value | Description |
|---|---|---|
| `kMCWFillPatternNone` | 0 | No fill |
| `kMCWFillPatternSolid` | 1 | Solid |
| `kMCWFillPatternGray50` | 2 | 50% grey |
| `kMCWFillPatternGray75` | 3 | 75% grey |
| `kMCWFillPatternGray25` | 4 | 25% grey |
| `kMCWFillPatternHorStripe` | 5 | Horizontal stripes |
| `kMCWFillPatternVerStripe` | 6 | Vertical stripes |
| `kMCWFillPatternRevDiagStripe` | 7 | Reverse diagonal stripes |
| `kMCWFillPatternDiagStripe` | 8 | Diagonal stripes |
| `kMCWFillPatternDiagCrossHatch` | 9 | Diagonal crosshatch |
| `kMCWFillPatternThickDiagCrossHatch` | 10 | Thick diagonal crosshatch |
| `kMCWFillPatternThinHorStripe` | 11 | Thin horizontal stripes |
| `kMCWFillPatternThinVerStripe` | 12 | Thin vertical stripes |
| `kMCWFillPatternThinRevDiagStripe` | 13 | Thin reverse diagonal stripes |
| `kMCWFillPatternThinDiagStripe` | 14 | Thin diagonal stripes |
| `kMCWFillPatternThinHorCrossHatch` | 15 | Thin horizontal crosshatch |
| `kMCWFillPatternThinDiagCrossHatch` | 16 | Thin diagonal crosshatch |
| `kMCWFillPatternGray12p5` | 17 | 12.5% grey |
| `kMCWFillPatternGray6p25` | 18 | 6.25% grey |

### Colors

| Constant | Value | Hex |
|---|---|---|
| `kMCWColorBlack` | 8 | `#000000` |
| `kMCWColorWhite` | 9 | `#FFFFFF` |
| `kMCWColorRed` | 10 | `#FF0000` |
| `kMCWColorBrightGreen` | 11 | `#00FF00` |
| `kMCWColorBlue` | 12 | `#0000FF` |
| `kMCWColorYellow` | 13 | `#FFFF00` |
| `kMCWColorPink` | 14 | `#FF00FF` |
| `kMCWColorTurquoise` | 15 | `#00FFFF` |
| `kMCWColorDarkRed` | 16 | `#800000` |
| `kMCWColorGreen` | 17 | `#008000` |
| `kMCWColorDarkBlue` | 18 | `#000080` |
| `kMCWColorViolet` | 20 | `#800080` |
| `kMCWColorTeal` | 21 | `#008080` |
| `kMCWColorGray25` | 22 | `#C0C0C0` |
| `kMCWColorGray50` | 23 | `#808080` |
| `kMCWColorSkyBlue` | 40 | `#00CCFF` |
| `kMCWColorLightGreen` | 42 | `#CCFFCC` |
| `kMCWColorLightYellow` | 43 | `#FFFF99` |
| `kMCWColorOrange` | 53 | `#FF6600` |
| `kMCWColorDarkTeal` | 56 | `#003366` |
| `kMCWColorDarkGreen` | 58 | `#003300` |
| `kMCWColorBrown` | 60 | `#993300` |
| `kMCWColorIndigo` | 62 | `#333399` |
| `kMCWColorGray80` | 63 | `#333333` |

> A full list of all colour constants is defined in `MCWLibXL.rc`.

---

## Requirements

- Omnis Studio
- Visual Studio 2022
- LibXL
