/* user and group to drop privileges to */
static const char *user  = "nobody";
static const char *group = "nogroup";

static const char *colorname[NUMCOLS] = {
	[INIT] =   "black",     /* after initialization */
	[INPUT] =  "#005577",   /* during input */
	[FAILED] = "#CC3333",   /* wrong password */
};

/* treat a cleared input like a wrong password (color) */
static const int failonclear = 1;

/* border width in pixels */
static const int border_width = 16;

/*Font settings for the time text*/
static const int twelvehr=1;
static const float textsize=64.0;
static const char* textfamily="monospace";
static const double textcolorred=0.5;
static const double textcolorgreen=0.5;
static const double textcolorblue=0.5;
