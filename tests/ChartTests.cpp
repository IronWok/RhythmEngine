#include <gtest/gtest.h>

#include "chart/Chart.hpp"
#include "chart/Note.hpp"

TEST(ChartTest, NoNotesByDefault)
{
    rhythm::Chart chart;

    EXPECT_TRUE(chart.empty());
}

TEST(ChartTest, NotEmptyAfterAddingNote)
{
    rhythm::Chart chart;
    rhythm::Note note{1, 2.0};

    chart.addNote(note);

    EXPECT_FALSE(chart.empty());
}